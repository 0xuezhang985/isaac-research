import {nativeBoneSlotChange} from './native-bone-slots.js';
// Preserve only native health fields, not unrelated inventory, effect or credit state.
export function mixedContainerSlots(input,kind,amount){
 const {maxRed,red,soul,blackMask,bone=0,boneMask=0}=input;
 return nativeBoneSlotChange({maxRed,red,soul,blackMask,bone,boneMask},kind,amount);
}
