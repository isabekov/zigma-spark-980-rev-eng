
void FUN_00020864(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_001e8ddc();
  *(*(undefined4 **)&DAT_00474c68) = 0x13;
  iVar3 = FUN_001c8370();
  if ((iVar3 == 9) && (iVar3 = FUN_001cf3f6((undefined4)((*(int *)&DAT_00474c70))), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    (*(int *)&DAT_00474c70) = (*(int *)&DAT_00474c70) + 1;
    FUN_000205d8();
    DAT_00474c74 = FUN_001ea694((int)((*(undefined4 **)&DAT_00474c68)[7]));
  }
  else if (iVar2 == 2) {
    *(*(undefined4 **)&DAT_00474c68) = 0x11;
  }
  return;
}

