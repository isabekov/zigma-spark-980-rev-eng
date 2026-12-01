
byte FUN_0004fff0(float param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined8 local_80;
  undefined8 local_78;
  double local_70;
  byte local_4d;
  float local_4c;
  undefined1 auStack_48 [8];
  byte *local_40 [2];
  code *local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [8];
  code *local_28;
  undefined1 *local_24;
  
  local_80 = VCVT_S32_TO_F64(param_3,(byte)(in_fpscr >> 0x16) & 3);
  local_78 = VCVT_S32_TO_F64(param_4,(byte)(in_fpscr >> 0x16) & 3);
  local_70 = (double)param_1;
  iVar2 = *param_2;
  local_4c = 0.0;
  local_40[0] = (byte *)(&local_4d);
  local_4d = 0;
  iVar3 = *(int *)(iVar2 + 0x34);
  iVar4 = *(int *)(iVar2 + 0x38);
  local_34 = (undefined1 *)(&LAB_0004f71c_1);
  local_38 = (undefined1 *)(FUN_0004f72c + 1);
  cartographer_202090((int)((int)auStack_48),(float *)(&local_4c));
  local_28 = (undefined1 *)((code *)0x0);
  if (local_38 != (code *)0x0) {
    (*local_38)(auStack_30,local_40,2);
    local_24 = (undefined1 *)(local_34);
    local_28 = (undefined1 *)(local_38);
  }
  cartographer_202578((undefined4)(auStack_48),(int *)((int *)(iVar2 + 0xc)),(int)(iVar3),(int)(iVar4),(int)(5),(int)(1),(undefined4 *)((undefined4 *)&local_80),
                      (int)((int)auStack_30));
  if (local_28 != (code *)0x0) {
    (*local_28)(auStack_30,auStack_30,3);
  }
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  bVar1 = local_4d & 4;
  if ((local_4d & 4) != 0) {
    bVar1 = local_4d >> 7;
  }
  return bVar1;
}

