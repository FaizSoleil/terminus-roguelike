import com.googlecode.lanterna.TextColor;
import com.googlecode.lanterna.graphics.TextGraphics;
import com.googlecode.lanterna.input.KeyStroke;
import com.googlecode.lanterna.input.KeyType;
import com.googlecode.lanterna.screen.Screen;

import com.googlecode.lanterna.screen.TerminalScreen;
import com.googlecode.lanterna.terminal.swing.SwingTerminalFrame;

import com.googlecode.lanterna.terminal.swing.TerminalEmulatorAutoCloseTrigger;

public class Main {
    public static void main(String[] args) throws Exception {
        SwingTerminalFrame terminal = new SwingTerminalFrame(
            "Dungeon of Tiny Things",
            TerminalEmulatorAutoCloseTrigger.CloseOnExitPrivateMode);
        terminal.setDefaultCloseOperation(javax.swing.JFrame.EXIT_ON_CLOSE);
        terminal.setVisible(true);
        Screen screen = new TerminalScreen(terminal);
        screen.startScreen();
        screen.setCursorPosition(null); // hide cursor
        TextGraphics g = screen.newTextGraphics();

        String message = "You stand at the entrance of a dark dungeon.";
        boolean running = true;

        while (running) {
            // --- draw ---
            screen.clear();
            g.setForegroundColor(TextColor.ANSI.YELLOW);
            g.putString(2, 1, "=== Dungeon of Tiny Things ===");

            g.setForegroundColor(TextColor.ANSI.DEFAULT);
            g.putString(2, 3, "[1] Look around");
            g.putString(2, 4, "[2] Open the door");
            g.putString(2, 5, "[3] Shout");
            g.putString(2, 6, "[Esc] Quit");

            g.setForegroundColor(TextColor.ANSI.CYAN);
            g.putString(2, 8, message);
            screen.refresh();

            // --- input ---
            KeyStroke key = screen.readInput();
            if (key.getKeyType() == KeyType.Escape) {
                running = false;
            } else if (key.getKeyType() == KeyType.Character) {
                switch (key.getCharacter()) {
                    case '1':
                        message = "Torches flicker. You see a rusty door and a skeleton.";
                        break;
                    case '2':
                        message = "The door creaks open... something growls inside.";
                        break;
                    case '3':
                        message = "Your voice echoes. Something shouts back.";
                        break;
                    default:
                        message = "Nothing happens.";
                }
            }
        }

        screen.stopScreen();
        screen.close();
    }
}