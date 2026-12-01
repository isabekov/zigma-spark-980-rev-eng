
undefined4 FUN_00020f44(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;
  int local_20;
  char local_19;
  undefined4 local_18;
  float *local_14;
  
  local_14 = (float *)((float *)((*(undefined4 **)&DAT_00474c68) + 5));
  local_34 = BITCAST(float, (*(undefined4 **)&DAT_00474c68)[8]);
  uStack_30 = (*(undefined4 **)&DAT_00474c68)[9];
  uStack_2c = (*(undefined4 **)&DAT_00474c68)[10];
  uStack_28 = (*(undefined4 **)&DAT_00474c68)[0xb];
  local_18 = (*(undefined4 **)&DAT_00474c68)[7];
  local_19 = *(char *)((int)(*(undefined4 **)&DAT_00474c68) + 0x35);
  local_20 = 0;
  FUN_001d4a20((uint)(8));
  if (local_19 == '\0') {
    local_24 = FUN_00020bb0((float *)(&local_34),(float *)(local_14),(undefined4)(local_18),(undefined1)(*(undefined1 *)((*(undefined4 **)&DAT_00474c68) + 0x1f)));
  }
  else {
    local_24 = 0;
  }
  FUN_001d4a78((uint)(8));
  *(byte *)((*(undefined4 **)&DAT_00474c68) + 0xd) = (byte)~(byte)((uint)local_24 >> 0x18) >> 7;
  if (((*(undefined4 **)&DAT_00474c68)[0x22] == 3) &&
     ((*(undefined4 **)&DAT_00474c68)[0x22] = 4, *(char *)((*(undefined4 **)&DAT_00474c68) + 0x23) != '\x01')) {
    FUN_0001fbb8();
  }
  (*(undefined4 **)&DAT_00474c68)[0x21] = 0;
  iVar2 = FUN_001c8370();
  if ((iVar2 == 0xd) && (bVar1 = FUN_001f6d16(), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    *(*(undefined4 **)&DAT_00474c68) = 0x13;
  }
  else {
    if (local_20 == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 0;
    }
    *(*(undefined4 **)&DAT_00474c68) = uVar3;
  }
  return 1;
}

