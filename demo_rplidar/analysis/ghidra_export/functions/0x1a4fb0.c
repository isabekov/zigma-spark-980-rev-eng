
void FUN_001a4fb0(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  int local_40;
  
  piVar13 = (int *)(*(int **)(param_1 + 8));
  iVar9 = piVar13[2];
  if (iVar9 != 0) {
    piVar10 = (int *)(*(int **)(param_1 + 0x10));
    piVar11 = (int *)(*(int **)(param_2 + 0x10));
    iVar1 = piVar10[2];
    iVar5 = piVar11[2];
    iVar12 = piVar13[1];
    if (iVar12 != 0) {
      iVar2 = piVar10[1];
      local_40 = 0;
      iVar6 = piVar11[1];
      iVar15 = *piVar13;
      do {
        if (iVar15 != 0) {
          iVar16 = 0;
          iVar3 = *piVar10;
          iVar7 = *piVar11;
          puVar17 = (undefined8 *)(param_3);
          puVar18 = (undefined8 *)(param_4);
          do {
            iVar8 = 0;
            puVar4 = (undefined8 *)(puVar18);
            puVar14 = (undefined8 *)(puVar17);
            do {
              uVar19 = *puVar4;
              iVar8 = iVar8 + 1;
              puVar4 = (undefined8 *)(puVar4 + iVar7);
              *puVar14 = uVar19;
              puVar14 = (undefined8 *)(puVar14 + iVar3);
            } while (iVar15 != iVar8);
            iVar16 = iVar16 + 1;
            puVar17 = (undefined8 *)(puVar17 + iVar2);
            puVar18 = (undefined8 *)(puVar18 + iVar6);
          } while (iVar16 != iVar12);
        }
        param_3 = (undefined8 *)(param_3 + iVar1);
        local_40 = local_40 + 1;
        param_4 = (undefined8 *)(param_4 + iVar5);
      } while (local_40 != iVar9);
    }
  }
  return;
}

