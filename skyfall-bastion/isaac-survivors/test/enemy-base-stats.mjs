import {ENEMIES} from '../content.js';
// Demo placement metadata is tested separately from exact native stat fixtures.
export const enemyBaseStats=kind=>{const {unlockFloor,...stats}=ENEMIES[kind];return stats;};
