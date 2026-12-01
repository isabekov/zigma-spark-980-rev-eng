
void FUN_001a4b70(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  undefined8 uVar24;
  int local_5c;
  undefined8 *local_44;
  undefined8 *local_40;
  int local_3c;
  
  piVar16 = (int *)(*(int **)(param_1 + 8));
  iVar7 = piVar16[3];
  if (iVar7 != 0) {
    piVar8 = (int *)(*(int **)(param_1 + 0x10));
    piVar9 = (int *)(*(int **)(param_2 + 0x10));
    iVar3 = piVar8[3];
    iVar10 = piVar16[2];
    iVar11 = piVar9[3];
    if (iVar10 != 0) {
      iVar4 = piVar8[2];
      local_3c = 0;
      iVar12 = piVar9[2];
      iVar23 = piVar16[1];
      local_44 = (undefined8 *)(param_3);
      local_40 = (undefined8 *)(param_4);
      do {
        if (iVar23 != 0) {
          iVar20 = piVar9[1];
          iVar13 = piVar8[1];
          iVar1 = *piVar16;
          local_5c = 0;
          puVar21 = (undefined8 *)(local_44);
          puVar22 = (undefined8 *)(local_40);
          do {
            if (iVar1 != 0) {
              iVar17 = 0;
              iVar5 = *piVar8;
              iVar14 = *piVar9;
              puVar18 = (undefined8 *)(puVar21);
              puVar19 = (undefined8 *)(puVar22);
              do {
                iVar15 = 0;
                puVar2 = (undefined8 *)(puVar18);
                puVar6 = (undefined8 *)(puVar19);
                do {
                  uVar24 = *puVar6;
                  iVar15 = iVar15 + 1;
                  puVar6 = (undefined8 *)(puVar6 + iVar14);
                  *puVar2 = uVar24;
                  puVar2 = (undefined8 *)(puVar2 + iVar5);
                } while (iVar1 != iVar15);
                iVar17 = iVar17 + 1;
                puVar18 = (undefined8 *)(puVar18 + iVar13);
                puVar19 = (undefined8 *)(puVar19 + iVar20);
              } while (iVar17 != iVar23);
            }
            puVar21 = (undefined8 *)(puVar21 + iVar4);
            local_5c = local_5c + 1;
            puVar22 = (undefined8 *)(puVar22 + iVar12);
          } while (local_5c != iVar10);
        }
        local_44 = (undefined8 *)(local_44 + iVar3);
        local_3c = local_3c + 1;
        local_40 = (undefined8 *)(local_40 + iVar11);
      } while (local_3c != iVar7);
    }
  }
  return;
}

