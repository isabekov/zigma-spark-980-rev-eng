
undefined4
FUN_00050588(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined1 auStack_40 [8];
  code *local_38;
  undefined4 local_34;
  int *local_30 [2];
  code *local_28;
  undefined4 local_24;
  
  local_50 = *(undefined4 *)(param_2 + 0x38);
  local_48 = (undefined4 *)(&local_54);
  local_54 = *(undefined4 *)(param_2 + 0x34);
  local_44 = (undefined4 *)(&local_50);
  local_34 = 0x4f5d5;
  local_38 = (undefined1 *)(FUN_0004f5dc + 1);
  local_28 = (undefined1 *)((code *)0x0);
  local_4c = local_54;
  local_30[0] = (int *)(operator_new(0x10));
  local_30[0][1] = param_2 + 0xc;
  *local_30[0] = (int)&local_48;
  local_30[0][2] = (int)&local_4c;
  local_30[0][3] = (int)auStack_40;
  local_24 = 0x4f815;
  local_28 = (undefined1 *)(FUN_0004f9f0 + 1);
  uVar1 = FUN_0004fb30((int)(param_3),(int)(param_4),(int)(param_5),(int)(param_6),(int)((int)local_30));
  if (local_28 != (code *)0x0) {
    (*local_28)(local_30,local_30,3);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_40,auStack_40,3);
  }
  return uVar1;
}

