
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_001f5a50(uint *param_1)

{
  uint uVar1;
  undefined4 uStack_c;
  
  FUN_001e7b34((undefined4 *)(&uStack_c),(undefined4)(&DAT_004d5e5c));
  if (((((DAT_004d5e74 & 0xfff) != 0) || ((DAT_004d5e74 & 0xf8000000) != 0)) ||
      ((DAT_004d5e74 & 0x1000000) != 0)) ||
     (((DAT_004d5e74 & 0x2000000) != 0 || ((DAT_004d5e74 & 0x4000000) != 0)))) {
    DAT_004d5e7c = DAT_004d5e74;
    DAT_004d5e80 = CONCAT31((*(undefined3 *)&DAT_004d5e80)._1_3_,(char)(*(char *)&DAT_004d5e80) + '\x01');
    memset(&DAT_004d5e74,0,4);
  }
  uVar1 = DAT_004d5e80;
  *param_1 = DAT_004d5e7c;
  param_1[1] = uVar1;
  FUN_001e7b58((undefined4 *)(&uStack_c));
  return (uint *)(param_1);
}

