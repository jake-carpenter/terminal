# Blood Terminal

A tabbed terminal emulator for macOS, written in Blood. Each tab opens an interactive login shell.

![Blood Terminal screenshot](screenshot.png?raw=true "Screenshot")

## Build and run

Use macOS 15 or later on Apple silicon with the Xcode Command Line Tools (`xcode-select --install`). Download and extract the macOS archive from the [Blood v0.0.28 release](https://github.com/anomalyco/blood/releases/tag/v0.0.28). Add the directory containing `blood` to your `PATH`, or extract the archive into `.toolchain/toolchains/v0.0.28/` so `blood` is directly in that directory. The Makefile prefers the local toolchain when present.

From the repository root:

```sh
make       # Build build/Blood Terminal.app
make run   # Build and open the app
```

## Configuration

Create `~/.config/blood-terminal/config.toml`, or use `$XDG_CONFIG_HOME/blood-terminal/config.toml` if `XDG_CONFIG_HOME` is an absolute path. Restart the app after editing the file.

```toml
font = "Menlo"
font_size = 15.5
```

| Option | Description | Default |
| --- | --- | --- |
| `font` | Name of an installed font. An empty or unavailable name uses the system monospace font. | System monospace |
| `font_size` | Size in points, from 6 to 128 inclusive. Accepts whole or fractional values. | 13 pt |

## Keyboard shortcuts

| Shortcut | Action |
| --- | --- |
| Command+T | Open a new tab |
| Command+W | Close the active tab (or the window if it is the last tab) |
| Control+Tab | Switch to the next tab |
| Control+Shift+Tab | Switch to the previous tab |
| Command+C | Copy selected text |
| Command+V | Paste from the clipboard |
| Command+F | Find text in terminal output |
| Return / Shift+Return | Go to the next / previous match while Find is open |
| Escape | Dismiss Find or cancel a paste confirmation |
| Command+Up / Command+Down | Jump to the previous / next prompt if the shell provides prompt markers |
