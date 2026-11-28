#!/bin/sh
set -e

echo "Building and installing suckless tools..."
for tool in dwm dmenu st dwmblocks; do
    echo "==> $tool"
    (cd "$tool" && sudo make clean install)
done

echo "Deploying dotfiles..."
cp -r dotfiles/. "$HOME/"

echo "Installation complete."
