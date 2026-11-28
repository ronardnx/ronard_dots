#!/bin/sh

# Kill any existing daemon instances to avoid duplicates on reload
killall -q dwmblocks dunst

# Set desktop wallpaper
if [ -f "$HOME/.fehbg" ]; then
    sh "$HOME/.fehbg" &
elif [ -f "$HOME/.config/wall.jpg" ]; then
    feh --bg-fill "$HOME/.config/wall.jpg" &
fi

# Notification daemon
dunst &

# Status bar
dwmblocks &
