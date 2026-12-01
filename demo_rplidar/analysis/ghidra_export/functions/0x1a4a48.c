
void FUN_001a4a48(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined8 uVar27;
  int local_74;
  undefined8 *local_5c;
  undefined8 *local_58;
  undefined8 *local_54;
  undefined8 *local_50;
  int local_4c;
  int local_48;
  
  piVar19 = (int *)(*(int **)(param_1 + 8));
  iVar9 = piVar19[4];
  if (iVar9 != 0) {
    piVar10 = (int *)(*(int **)(param_1 + 0x10));
    piVar11 = (int *)(*(int **)(param_2 + 0x10));
    iVar4 = piVar10[4];
    iVar12 = piVar19[3];
    iVar13 = piVar11[4];
    if (iVar12 != 0) {
      iVar5 = piVar10[3];
      local_4c = 0;
      iVar14 = piVar11[3];
      iVar2 = piVar19[2];
      local_54 = (undefined8 *)(param_3);
      local_50 = (undefined8 *)(param_4);
      do {
        if (iVar2 != 0) {
          iVar6 = piVar10[2];
          local_58 = (undefined8 *)(local_54);
          local_5c = (undefined8 *)(local_50);
          iVar26 = piVar19[1];
          local_48 = 0;
          iVar15 = piVar11[2];
          do {
            if (iVar26 != 0) {
              iVar23 = piVar11[1];
              iVar16 = piVar10[1];
              iVar1 = *piVar19;
              local_74 = 0;
              puVar24 = (undefined8 *)(local_58);
              puVar25 = (undefined8 *)(local_5c);
              do {
                if (iVar1 != 0) {
                  iVar20 = 0;
                  iVar7 = *piVar10;
                  iVar17 = *piVar11;
                  puVar21 = (undefined8 *)(puVar24);
                  puVar22 = (undefined8 *)(puVar25);
                  do {
                    iVar18 = 0;
                    puVar3 = (undefined8 *)(puVar21);
                    puVar8 = (undefined8 *)(puVar22);
                    do {
                      uVar27 = *puVar8;
                      iVar18 = iVar18 + 1;
                      puVar8 = (undefined8 *)(puVar8 + iVar17);
                      *puVar3 = uVar27;
                      puVar3 = (undefined8 *)(puVar3 + iVar7);
                    } while (iVar1 != iVar18);
                    iVar20 = iVar20 + 1;
                    puVar21 = (undefined8 *)(puVar21 + iVar16);
                    puVar22 = (undefined8 *)(puVar22 + iVar23);
                  } while (iVar26 != iVar20);
                }
                puVar24 = (undefined8 *)(puVar24 + iVar6);
                local_74 = local_74 + 1;
                puVar25 = (undefined8 *)(puVar25 + iVar15);
              } while (local_74 != iVar2);
            }
            local_58 = (undefined8 *)(local_58 + iVar5);
            local_48 = local_48 + 1;
            local_5c = (undefined8 *)(local_5c + iVar14);
          } while (local_48 != iVar12);
        }
        local_54 = (undefined8 *)(local_54 + iVar4);
        local_4c = local_4c + 1;
        local_50 = (undefined8 *)(local_50 + iVar13);
      } while (local_4c != iVar9);
    }
  }
  return;
}

