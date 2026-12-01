
void FUN_001a46fc(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  int iVar27;
  int *piVar28;
  undefined8 *puVar29;
  int *piVar30;
  undefined8 *puVar31;
  int iVar32;
  undefined8 uVar33;
  int local_a4;
  undefined8 *local_88;
  undefined8 *local_84;
  undefined8 *local_80;
  undefined8 *local_7c;
  undefined8 *local_78;
  undefined8 *local_74;
  undefined8 *local_70;
  undefined8 *local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  
  piVar23 = (int *)(*(int **)(param_1 + 8));
  iVar13 = piVar23[6];
  if (iVar13 != 0) {
    iVar14 = piVar23[5];
    piVar28 = (int *)(*(int **)(param_2 + 0x10));
    piVar30 = (int *)(*(int **)(param_1 + 0x10));
    iVar15 = piVar28[6];
    iVar6 = piVar30[6];
    if (iVar14 != 0) {
      iVar7 = piVar30[5];
      local_68 = 0;
      iVar16 = piVar28[5];
      iVar2 = piVar23[4];
      local_70 = (undefined8 *)(param_3);
      local_6c = (undefined8 *)(param_4);
      do {
        if (iVar2 != 0) {
          iVar8 = piVar30[4];
          local_7c = (undefined8 *)(local_70);
          local_84 = (undefined8 *)(local_6c);
          iVar17 = piVar28[4];
          iVar3 = piVar23[3];
          local_64 = 0;
          do {
            if (iVar3 != 0) {
              iVar9 = piVar30[3];
              local_80 = (undefined8 *)(local_7c);
              local_74 = (undefined8 *)(local_84);
              iVar4 = piVar23[2];
              iVar18 = piVar28[3];
              local_60 = 0;
              do {
                if (iVar4 != 0) {
                  iVar10 = piVar30[2];
                  local_88 = (undefined8 *)(local_80);
                  local_78 = (undefined8 *)(local_74);
                  iVar32 = piVar23[1];
                  local_5c = 0;
                  iVar19 = piVar28[2];
                  do {
                    if (iVar32 != 0) {
                      iVar27 = piVar28[1];
                      iVar20 = piVar30[1];
                      iVar1 = *piVar23;
                      local_a4 = 0;
                      puVar29 = (undefined8 *)(local_88);
                      puVar31 = (undefined8 *)(local_78);
                      do {
                        if (iVar1 != 0) {
                          iVar24 = 0;
                          iVar11 = *piVar30;
                          iVar21 = *piVar28;
                          puVar25 = (undefined8 *)(puVar29);
                          puVar26 = (undefined8 *)(puVar31);
                          do {
                            iVar22 = 0;
                            puVar5 = (undefined8 *)(puVar25);
                            puVar12 = (undefined8 *)(puVar26);
                            do {
                              uVar33 = *puVar12;
                              iVar22 = iVar22 + 1;
                              puVar12 = (undefined8 *)(puVar12 + iVar21);
                              *puVar5 = uVar33;
                              puVar5 = (undefined8 *)(puVar5 + iVar11);
                            } while (iVar1 != iVar22);
                            iVar24 = iVar24 + 1;
                            puVar25 = (undefined8 *)(puVar25 + iVar20);
                            puVar26 = (undefined8 *)(puVar26 + iVar27);
                          } while (iVar32 != iVar24);
                        }
                        puVar29 = (undefined8 *)(puVar29 + iVar10);
                        local_a4 = local_a4 + 1;
                        puVar31 = (undefined8 *)(puVar31 + iVar19);
                      } while (local_a4 != iVar4);
                    }
                    local_88 = (undefined8 *)(local_88 + iVar9);
                    local_5c = local_5c + 1;
                    local_78 = (undefined8 *)(local_78 + iVar18);
                  } while (local_5c != iVar3);
                }
                local_80 = (undefined8 *)(local_80 + iVar8);
                local_60 = local_60 + 1;
                local_74 = (undefined8 *)(local_74 + iVar17);
              } while (local_60 != iVar2);
            }
            local_7c = (undefined8 *)(local_7c + iVar7);
            local_64 = local_64 + 1;
            local_84 = (undefined8 *)(local_84 + iVar16);
          } while (local_64 != iVar14);
        }
        local_70 = (undefined8 *)(local_70 + iVar6);
        local_68 = local_68 + 1;
        local_6c = (undefined8 *)(local_6c + iVar15);
      } while (local_68 != iVar13);
    }
  }
  return;
}

