import {nativeFrameUpdateBlocked,nativeLaserDispatch,nativeLaserDamageGate,nativeLaserParentFollow,nativeLaserEndOfUpdate,nativeLaserShrinkBranch} from '../native-laser-timing.js';
export function replayLaserTimingFixture(row){
  const functions={blocked:nativeFrameUpdateBlocked,dispatch:nativeLaserDispatch,gate:nativeLaserDamageGate,follow:nativeLaserParentFollow,expiry:nativeLaserEndOfUpdate,shrink:nativeLaserShrinkBranch};
  const fn=functions[row.mode];if(!fn)throw new Error('Unknown laser fixture mode');return fn(row.mode==='blocked'?row.input.game:row.input);
}
