
void FUN_001ae020(int param_1,int param_2,undefined4 param_3,undefined8 *param_4,undefined8 *param_5
                 )

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar7 = (*(int **)(param_1 + 8))[1];
  if (iVar7 != 0) {
    iVar5 = **(int **)(param_1 + 8);
    iVar6 = (*(int **)(param_1 + 0x10))[1];
    iVar2 = (*(int **)(param_2 + 0x10))[1];
    if (iVar5 != 0) {
      iVar9 = **(int **)(param_1 + 0x10);
      iVar10 = 0;
      iVar8 = **(int **)(param_2 + 0x10);
      do {
        iVar4 = 0;
        puVar1 = (undefined8 *)(param_4);
        puVar3 = (undefined8 *)(param_5);
        do {
          uVar11 = *puVar3;
          iVar4 = iVar4 + 1;
          puVar3 = (undefined8 *)(puVar3 + iVar8);
          *puVar1 = uVar11;
          puVar1 = (undefined8 *)(puVar1 + iVar9);
        } while (iVar4 != iVar5);
        iVar10 = iVar10 + 1;
        param_4 = (undefined8 *)(param_4 + iVar6);
        param_5 = (undefined8 *)(param_5 + iVar2);
      } while (iVar10 != iVar7);
      return;
    }
  }
  return;
}

