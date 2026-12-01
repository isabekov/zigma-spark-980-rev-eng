
undefined1 FUN_001df398(char param_1,char param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (param_2 != '\x01') {
    memset(&DAT_004d3c00,0,0x330);
    local_14 = FUN_001eab1c((void *)(&DAT_004d3c00),(uint *)(&DAT_004d3f20));
    if (local_14 < 0) {
      return 0;
    }
  }
  if ((param_1 != '\0') && (DAT_004d3f24 == 0)) {
    (*(int *)&DAT_004d3f2c) = 0;
    uVar2 = FUN_001dd74c(0.0);
    (*(undefined1 *)&DAT_004d3bfc) = (undefined1)uVar2;
    local_24 = (*(float *)&DAT_004d3c00);
    local_20 = (*(undefined4 *)&DAT_004d3c04);
    local_1c = 0;
    local_18 = FUN_001e5e78((float *)(&local_24),(undefined4)(0x1df285),(undefined4)(&local_24),(uint)(3),(char)('\0'),(undefined4)(0x707),(uint)(0x80));
    if (((*(int *)&DAT_004d23bc) != 0x2be) && (local_18 == 0)) {
      (*(int *)&DAT_004d3f2c) = 0;
    }
    DAT_004d3f24 = DAT_004d3f24 + 1;
  }
  if ((*(int *)&DAT_004d3f2c) == 0) {
    FUN_001d5b56((undefined4)(FUN_001def74 + 1),(undefined4)(0),(undefined1)(1));
    while (bVar1 = FUN_001d5c54(), !bVar1) {
      iVar3 = FUN_001c8370();
      if ((iVar3 == 0xd) && (bVar1 = FUN_001f6d16(), bVar1)) {
        FUN_001d6610();
        FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
        return 1;
      }
      FUN_001c86f0();
    }
  }
  if ((*(int *)&DAT_004d3f2c) == 1) {
    *param_3 = 0;
  }
  else if ((*(int *)&DAT_004d3f2c) == 2) {
    *param_3 = 1;
  }
  else if ((*(int *)&DAT_004d3f2c) == 3) {
    *param_3 = 2;
  }
  if ((((*(int *)&DAT_004d3f2c) == 1) || ((*(int *)&DAT_004d3f2c) == 2)) || ((*(int *)&DAT_004d3f2c) == 3)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

