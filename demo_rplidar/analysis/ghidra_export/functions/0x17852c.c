
void FUN_0017852c(void)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)((*(int **)&DAT_004c66e0));
  if ((*(int **)&DAT_004c66e0) == (int *)0x0) {
    piVar3 = (int *)(operator_new(0xc4));
    (*(int **)&DAT_004c66e0) = (int *)(piVar3);
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x22] = 0;
    piVar3[0x29] = 0;
    piVar3[0x2a] = 0;
    piVar3[0x2b] = 0;
  }
  bVar2 = FUN_0017a060((int)((int)piVar3));
  if (!bVar2) {
    FUN_00179fc4((int)((int)piVar3));
  }
  FUN_00179de4((int *)(piVar3));
  piVar3 = (int *)((*(int **)&DAT_004c66d8));
  if ((*(int **)&DAT_004c66d8) == (int *)0x0) {
    piVar3 = (int *)(operator_new(0xc4));
    (*(int **)&DAT_004c66d8) = (int *)(piVar3);
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    piVar3[0xc] = 0;
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x22] = 0;
    piVar3[0x29] = 0;
    piVar3[0x2a] = 0;
    piVar3[0x2b] = 0;
  }
  bVar2 = FUN_00179320((int)((int)piVar3));
  if (!bVar2) {
    FUN_00179284((int)((int)piVar3));
  }
  FUN_001790a8((int *)(piVar3));
  iVar1 = (int)DAT_004c66c4;
  if (DAT_004c66c4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(puVar4));
    DAT_004c66c4 = (undefined4 *)(puVar4);
    FUN_00176fb0((int)((int)puVar4));
    FUN_00176d98((int)((int)puVar4));
    return;
  }
  FUN_00176fb0((int)((int)DAT_004c66c4));
  FUN_00176d98((int)(iVar1));
  return;
}

