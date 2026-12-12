const keyboard = {
  0: 'z', 1: 'x', 3: 'enter', 4: 'up arrow', 5: 'down arrow',
  6: 'left arrow', 7: 'right arrow', 10: 'q', 11: 'e', 12: 'c',
  16: 'd', 17: 'a', 18: 's', 19: 'w', 20: 'l', 21: 'j', 22: 'k', 23: 'i'
};
const gamepad = {
  0: 'BUTTON_1', 1: 'BUTTON_2', 3: 'START', 4: 'DPAD_UP', 5: 'DPAD_DOWN',
  6: 'DPAD_LEFT', 7: 'DPAD_RIGHT', 10: 'LEFT_TOP_SHOULDER', 11: 'RIGHT_TOP_SHOULDER',
  12: 'LEFT_BOTTOM_SHOULDER', 16: 'LEFT_STICK_X:+1', 17: 'LEFT_STICK_X:-1',
  18: 'LEFT_STICK_Y:+1', 19: 'LEFT_STICK_Y:-1', 20: 'RIGHT_STICK_X:+1',
  21: 'RIGHT_STICK_X:-1', 22: 'RIGHT_STICK_Y:+1', 23: 'RIGHT_STICK_Y:-1'
};
export const controls = Object.fromEntries([0, 1, 2, 3].map(player => [player,
  Object.fromEntries(Object.entries(gamepad).map(([id, value2]) => [id, { value: player === 0 ? keyboard[id] : '', value2 }]))
]));
