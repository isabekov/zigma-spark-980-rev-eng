
void FUN_001b0d58(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined8 local_68;
  int local_60 [3];
  int local_54 [3];
  void *local_48;
  uint *local_44;
  uint *local_40;
  void *local_3c;
  uint *local_38;
  uint *local_34;
  
  puVar2 = (uint *)(*(uint **)(param_1 + 4));
  uVar12 = *puVar2;
  uVar6 = ((int)(puVar2[9] - puVar2[8]) >> 3) * -0x55555555;
  FUN_001a5a30((undefined4 *)(local_60),(uint)(uVar12));
  FUN_001a5a30((undefined4 *)(local_54),(uint)(uVar6));
  local_48 = (void *)((void *)0x0);
  local_44 = (uint *)((uint *)0x0);
  local_40 = (uint *)((uint *)0x0);
  local_3c = (void *)((void *)0x0);
  local_38 = (uint *)((uint *)0x0);
  local_34 = (uint *)((uint *)0x0);
  FUN_001a8f30((undefined4 *)(&local_48),(uint)(100));
  FUN_001a8f30((undefined4 *)(&local_3c),(uint)(100));
  if (uVar6 == 0) {
    if (uVar12 == 0) goto LAB_001b0fae;
LAB_001b0e2e:
    uVar8 = 0;
    iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    iVar7 = local_60[0];
    do {
      iVar4 = uVar8 * 0x10;
      piVar1 = (int *)((int *)(iVar7 + uVar8 * 0xc));
      piVar13 = (int *)((int *)(iVar10 + iVar4));
      iVar14 = *(int *)(iVar7 + uVar8 * 0xc);
      iVar5 = piVar13[1] - *(int *)(iVar10 + iVar4);
      uVar3 = piVar1[1] - iVar14 >> 2;
      uVar11 = iVar5 >> 2;
      if (uVar3 < uVar11) {
        FUN_001a7b20((int *)(piVar1),(uint)(uVar11 - uVar3));
        iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x14);
        uVar11 = *(int *)(iVar10 + iVar4 + 4) - *(int *)(iVar10 + iVar4) >> 2;
        iVar7 = local_60[0];
      }
      else if (uVar11 < uVar3) {
        piVar1[1] = iVar5 + iVar14;
        uVar11 = piVar13[1] - *piVar13 >> 2;
      }
      if (uVar11 != 0) {
        piVar1 = (int *)(*(int **)(iVar7 + uVar8 * 0xc));
        iVar4 = uVar11 - 1;
        if (uVar11 < 9) {
          uVar3 = 0;
        }
        else {
          uVar9 = 0;
          uVar3 = (uVar11 - 9 & 0xfffffff8) + 8;
          piVar13 = (int *)(piVar1);
          do {
            uVar9 = uVar9 + 8;
            HintPreloadData(piVar13 + 0x22);
            *piVar13 = iVar4;
            piVar13[1] = iVar4;
            piVar13[2] = iVar4;
            piVar13[3] = iVar4;
            piVar13[4] = iVar4;
            piVar13[5] = iVar4;
            piVar13[6] = iVar4;
            piVar13[7] = iVar4;
            piVar13 = (int *)(piVar13 + 8);
          } while (uVar3 != uVar9);
        }
        piVar1 = (int *)(piVar1 + uVar3);
        do {
          uVar3 = uVar3 + 1;
          *piVar1 = iVar4;
          piVar1 = (int *)(piVar1 + 1);
        } while (uVar3 < uVar11);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar12);
    iVar10 = 0;
    uVar12 = 0;
    do {
      iVar4 = *(int *)(iVar7 + iVar10);
      uVar3 = *(int *)(iVar7 + iVar10 + 4) - iVar4;
      if (uVar3 >> 2 != 0) {
        uVar11 = 0;
        do {
          while (*(int *)(iVar4 + uVar11 * 4) == 0) {
            *(undefined4 *)(iVar4 + uVar11 * 4) = 0xffffffff;
            local_68 = BITCAST(double, CONCAT44(uVar11,uVar12));
            if (local_44 == local_40) {
              FUN_001a99cc((undefined4 *)(&local_48),(undefined4 *)((undefined4 *)&local_68));
              iVar7 = local_60[0];
            }
            else {
              if (local_44 != (uint *)0x0) {
                *local_44 = uVar12;
                local_44[1] = uVar11;
              }
              local_44 = (uint *)(local_44 + 2);
            }
            iVar4 = *(int *)(iVar7 + iVar10);
            uVar11 = uVar11 + 1;
            uVar3 = *(int *)(iVar7 + iVar10 + 4) - iVar4;
            if ((uint)((int)uVar3 >> 2) <= uVar11) goto LAB_001b0f30;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)((int)uVar3 >> 2));
      }
LAB_001b0f30:
      uVar12 = uVar12 + 1;
      iVar10 = iVar10 + 0xc;
    } while (uVar8 != uVar12);
    if (uVar6 == 0) goto LAB_001b0fae;
  }
  else {
    iVar7 = 0;
    uVar8 = 0;
    do {
      while( true ) {
        piVar1 = (int *)((int *)(local_54[0] + iVar7));
        uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + iVar7 * 2 + 0x14);
        uVar11 = piVar1[1] - *(int *)(local_54[0] + iVar7) >> 2;
        local_68 = BITCAST(double, CONCAT44(local_68._4_4_,uVar3 - 1));
        if (uVar3 <= uVar11) break;
        FUN_001a6d3c((int *)(piVar1),(undefined4 *)((undefined4 *)piVar1[1]),(uint)(uVar3 - uVar11),(undefined4 *)((undefined4 *)&local_68));
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0xc;
        if (uVar8 == uVar6) goto LAB_001b0e1e;
      }
      if (uVar3 < uVar11) {
        piVar1[1] = *(int *)(local_54[0] + iVar7) + uVar3 * 4;
      }
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar8 != uVar6);
LAB_001b0e1e:
    if (uVar12 != 0) goto LAB_001b0e2e;
  }
  iVar10 = 0;
  uVar12 = 0;
  iVar7 = local_54[0];
  do {
    iVar4 = *(int *)(iVar7 + iVar10);
    uVar8 = *(int *)(iVar7 + iVar10 + 4) - iVar4;
    if (uVar8 >> 2 != 0) {
      uVar3 = 0;
      do {
        while (*(int *)(iVar4 + uVar3 * 4) == 0) {
          *(undefined4 *)(iVar4 + uVar3 * 4) = 0xffffffff;
          local_68 = BITCAST(double, CONCAT44(uVar3,uVar12));
          if (local_38 == local_34) {
            FUN_001a99cc((undefined4 *)(&local_3c),(undefined4 *)((undefined4 *)&local_68));
            iVar7 = local_54[0];
          }
          else {
            if (local_38 != (uint *)0x0) {
              *local_38 = uVar12;
              local_38[1] = uVar3;
            }
            local_38 = (uint *)(local_38 + 2);
          }
          iVar4 = *(int *)(iVar7 + iVar10);
          uVar3 = uVar3 + 1;
          uVar8 = *(int *)(iVar7 + iVar10 + 4) - iVar4;
          if ((uint)((int)uVar8 >> 2) <= uVar3) goto LAB_001b0fa4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)((int)uVar8 >> 2));
    }
LAB_001b0fa4:
    uVar12 = uVar12 + 1;
    iVar10 = iVar10 + 0xc;
  } while (uVar12 != uVar6);
LAB_001b0fae:
  do {
    uVar6 = (int)local_44 - (int)local_48;
    if (uVar6 >> 3 == 0) {
      uVar6 = (int)local_38 - (int)local_3c;
      if (uVar6 >> 3 == 0) {
        if (local_3c != (void *)0x0) {
          operator_delete(local_3c);
        }
        if (local_48 != (void *)0x0) {
          operator_delete(local_48);
        }
        FUN_00148934((undefined4 *)(local_54));
        FUN_00148934((undefined4 *)(local_60));
        return;
      }
    }
    else {
      while (uVar6 >> 3 != 0) {
        uVar12 = local_44[-2];
        uVar8 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + uVar12 * 0x10) +
                         local_44[-1] * 4);
        uVar6 = 0;
        local_68 = 0.0;
        FUN_001aa218((int *)((int *)(*(int *)(param_1 + 0x4c) + uVar12 * 0x18)),(int)(local_44[-1]),
                     (double *)((double *)&local_68));
        iVar7 = *(int *)(param_1 + 4);
        local_44 = (uint *)(local_44 + -2);
        iVar10 = *(int *)(iVar7 + 0x20) + uVar8 * 0x18;
        uVar3 = *(uint *)(iVar10 + 0x14);
        if (uVar3 != 0) {
          do {
            if (uVar12 != *(uint *)(**(int **)(iVar10 + 0xc) + (*(int *)(iVar10 + 0x10) + uVar6) * 4
                                   )) {
              iVar10 = *(int *)(local_54[0] + uVar8 * 0xc);
              iVar4 = *(int *)(iVar10 + uVar6 * 4) + -1;
              *(int *)(iVar10 + uVar6 * 4) = iVar4;
              if (iVar4 == 0) {
                local_68 = BITCAST(double, CONCAT44(uVar6,uVar8));
                if (local_38 == local_34) {
                  FUN_001a99cc((undefined4 *)(&local_3c),(undefined4 *)((undefined4 *)&local_68));
                  iVar7 = *(int *)(param_1 + 4);
                }
                else {
                  if (local_38 != (uint *)0x0) {
                    *local_38 = uVar8;
                    local_38[1] = uVar6;
                  }
                  local_38 = (uint *)(local_38 + 2);
                }
              }
              iVar10 = *(int *)(iVar7 + 0x20) + uVar8 * 0x18;
              uVar3 = *(uint *)(iVar10 + 0x14);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar3);
        }
        uVar6 = (int)local_44 - (int)local_48;
      }
      uVar6 = (int)local_38 - (int)local_3c;
    }
    while (uVar6 >> 3 != 0) {
      uVar12 = local_38[-2];
      iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x20) + uVar12 * 0x18;
      uVar8 = *(uint *)(**(int **)(iVar7 + 0xc) + (*(int *)(iVar7 + 0x10) + local_38[-1]) * 4);
      local_68 = 0.0;
      FUN_001aee40((undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x40) + uVar12 * 0x1c)),(int)(local_38[-1]),
                   (double *)((double *)&local_68),(int)((uint)(*(int *)(param_1 + 0x30) == 1)));
      iVar10 = *(int *)(param_1 + 4);
      iVar4 = uVar8 * 0x10;
      local_38 = (uint *)(local_38 + -2);
      iVar7 = *(int *)(*(int *)(iVar10 + 0x14) + iVar4);
      uVar6 = *(int *)(*(int *)(iVar10 + 0x14) + iVar4 + 4) - iVar7;
      if (uVar6 >> 2 != 0) {
        uVar3 = 0;
        do {
          if (uVar12 != *(uint *)(iVar7 + uVar3 * 4)) {
            iVar7 = *(int *)(local_60[0] + uVar8 * 0xc);
            iVar5 = *(int *)(iVar7 + uVar3 * 4) + -1;
            *(int *)(iVar7 + uVar3 * 4) = iVar5;
            if (iVar5 == 0) {
              local_68 = BITCAST(double, CONCAT44(uVar3,uVar8));
              if (local_44 == local_40) {
                FUN_001a99cc((undefined4 *)(&local_48),(undefined4 *)((undefined4 *)&local_68));
                iVar10 = *(int *)(param_1 + 4);
              }
              else {
                if (local_44 != (uint *)0x0) {
                  *local_44 = uVar8;
                  local_44[1] = uVar3;
                }
                local_44 = (uint *)(local_44 + 2);
              }
            }
            iVar7 = *(int *)(*(int *)(iVar10 + 0x14) + iVar4);
            uVar6 = *(int *)(*(int *)(iVar10 + 0x14) + iVar4 + 4) - iVar7;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)((int)uVar6 >> 2));
      }
      uVar6 = (int)local_38 - (int)local_3c;
    }
  } while( true );
}

