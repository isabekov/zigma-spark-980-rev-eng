
undefined4 FUN_001d5074(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = FUN_001d4bac();
  if ((((iVar3 != 0) || (cVar1 = FUN_001d4634(), cVar1 != '\0')) || (bVar2 = FUN_001f588c(), bVar2))
     || (((*(char *)(param_1 + 0x30) != '\0' && (cVar1 = FUN_001cf7f4(), cVar1 != '\x01')) &&
         (*(int *)(param_1 + 0x10) != 6)))) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    iVar3 = FUN_001d4bac();
    if (iVar3 != 0) {
      uVar4 = FUN_001d4bac();
      *(uint *)(param_1 + 0x2c) = uVar4 | *(uint *)(param_1 + 0x2c);
    }
    iVar3 = FUN_001d4b88();
    if (iVar3 != 0) {
      uVar4 = FUN_001d4b88();
      *(uint *)(param_1 + 0x28) = uVar4 | *(uint *)(param_1 + 0x28);
    }
    cVar1 = FUN_001d4634();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 1;
    }
    FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
    uVar6 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x30) = 0;
    uVar7 = FUN_001e9c92();
    bVar2 = 10000 < (uint)((int)uVar7 - *(int *)(param_1 + 0x34));
    if (bVar2) {
      FUN_001d4c04((undefined4)("timeout"));
    }
    if (DAT_004d2274 == 1) {
      uVar4 = 0x800;
    }
    else {
      uVar4 = 0x1000;
    }
    uVar6 = FUN_001d4dc0((int)(param_1),(char)(bVar2),(char)('\0'),(uint)(uVar4));
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    if ((*(int *)(param_1 + 0x10) != iVar5) && (*(int *)(param_1 + 0x10) != 5)) {
      uVar7 = FUN_001e9c92();
      *(int *)(param_1 + 0x34) = (int)uVar7;
      FUN_001f4d90((undefined4 *)((undefined4 *)(param_1 + 0x14)));
      *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
      FUN_001d4c24();
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar6 = 1;
  }
  return uVar6;
}

