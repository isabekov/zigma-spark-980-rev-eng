
undefined1 FUN_001df918(void)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  float local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  (*(int *)&DAT_004d3f2c) = 0;
  bVar1 = FUN_001eb47c((float *)(&local_20));
  if (bVar1) {
    FUN_001eb4a8();
    local_30 = local_20;
    uStack_2c = uStack_1c;
    uStack_28 = uStack_18;
    local_24 = 0;
    iVar2 = FUN_001e5e78((float *)(&local_20),(undefined4)(0x1df7a5),(undefined4)(&local_30),(uint)(3),(char)('\0'),(undefined4)(0x707),(uint)(0x280));
    if (((*(int *)&DAT_004d23bc) != 0x2be) && (iVar2 == 0)) {
      (*(int *)&DAT_004d3f2c) = 1;
    }
  }
  if ((((*(int *)&DAT_004d3f2c) == 1) || ((*(int *)&DAT_004d3f2c) == 2)) || ((*(int *)&DAT_004d3f2c) == 3)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

