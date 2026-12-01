// rea decompile_all
// name: FUN_001b0d58
// address: 0x1b0d58
// body: available
// range: 0x1b0d58-0x1b11bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b0d58(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 local_68;
  int local_60 [3];
  int local_54 [3];
  void *local_48;
  int *local_44;
  int *local_40;
  void *local_3c;
  int *local_38;
  int *local_34;
  
  piVar2 = *(int **)(param_1 + 4);
  iVar13 = *piVar2;
  iVar6 = (piVar2[9] - piVar2[8] >> 3) * -0x55555555;
  FUN_001a5a30(local_60,iVar13,&local_3c);
  FUN_001a5a30(local_54,iVar6,&local_3c);
  local_48 = (void *)0x0;
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = (void *)0x0;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  FUN_001a8f30(&local_48,100);
  FUN_001a8f30(&local_3c,100);
  if (iVar6 == 0) {
    if (iVar13 == 0) goto LAB_001b0fae;
LAB_001b0e2e:
    iVar1 = 0;
    iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    iVar7 = local_60[0];
    do {
      iVar8 = iVar1 * 0x10;
      iVar5 = iVar7 + iVar1 * 0xc;
      piVar2 = (int *)(iVar9 + iVar8);
      iVar14 = *(int *)(iVar7 + iVar1 * 0xc);
      iVar11 = piVar2[1] - *(int *)(iVar9 + iVar8);
      uVar3 = *(int *)(iVar5 + 4) - iVar14 >> 2;
      uVar12 = iVar11 >> 2;
      if (uVar3 < uVar12) {
        FUN_001a7b20(iVar5,uVar12 - uVar3);
        iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x14);
        uVar12 = *(int *)(iVar9 + iVar8 + 4) - *(int *)(iVar9 + iVar8) >> 2;
        iVar7 = local_60[0];
      }
      else if (uVar12 < uVar3) {
        *(int *)(iVar5 + 4) = iVar11 + iVar14;
        uVar12 = piVar2[1] - *piVar2 >> 2;
      }
      if (uVar12 != 0) {
        piVar2 = *(int **)(iVar7 + iVar1 * 0xc);
        iVar5 = uVar12 - 1;
        if (uVar12 < 9) {
          uVar3 = 0;
        }
        else {
          uVar10 = 0;
          uVar3 = (uVar12 - 9 & 0xfffffff8) + 8;
          piVar4 = piVar2;
          do {
            uVar10 = uVar10 + 8;
            HintPreloadData(piVar4 + 0x22);
            *piVar4 = iVar5;
            piVar4[1] = iVar5;
            piVar4[2] = iVar5;
            piVar4[3] = iVar5;
            piVar4[4] = iVar5;
            piVar4[5] = iVar5;
            piVar4[6] = iVar5;
            piVar4[7] = iVar5;
            piVar4 = piVar4 + 8;
          } while (uVar3 != uVar10);
        }
        piVar2 = piVar2 + uVar3;
        do {
          uVar3 = uVar3 + 1;
          *piVar2 = iVar5;
          piVar2 = piVar2 + 1;
        } while (uVar3 < uVar12);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != iVar13);
    iVar13 = 0;
    iVar9 = 0;
    do {
      iVar5 = *(int *)(iVar7 + iVar13);
      uVar3 = *(int *)(iVar7 + iVar13 + 4) - iVar5;
      if (uVar3 >> 2 != 0) {
        uVar12 = 0;
        do {
          while (*(int *)(iVar5 + uVar12 * 4) == 0) {
            *(undefined4 *)(iVar5 + uVar12 * 4) = 0xffffffff;
            local_68 = CONCAT44(uVar12,iVar9);
            if (local_44 == local_40) {
              FUN_001a99cc(&local_48,&local_68);
              iVar7 = local_60[0];
            }
            else {
              if (local_44 != (int *)0x0) {
                *local_44 = iVar9;
                local_44[1] = uVar12;
              }
              local_44 = local_44 + 2;
            }
            iVar5 = *(int *)(iVar7 + iVar13);
            uVar12 = uVar12 + 1;
            uVar3 = *(int *)(iVar7 + iVar13 + 4) - iVar5;
            if ((uint)((int)uVar3 >> 2) <= uVar12) goto LAB_001b0f30;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)((int)uVar3 >> 2));
      }
LAB_001b0f30:
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 0xc;
    } while (iVar1 != iVar9);
    if (iVar6 == 0) goto LAB_001b0fae;
  }
  else {
    iVar7 = 0;
    iVar9 = 0;
    do {
      while( true ) {
        iVar1 = local_54[0] + iVar7;
        uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + iVar7 * 2 + 0x14);
        uVar12 = *(int *)(iVar1 + 4) - *(int *)(local_54[0] + iVar7) >> 2;
        local_68 = CONCAT44(local_68._4_4_,uVar3 - 1);
        if (uVar3 <= uVar12) break;
        FUN_001a6d3c(iVar1,*(int *)(iVar1 + 4),uVar3 - uVar12,&local_68);
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 0xc;
        if (iVar9 == iVar6) goto LAB_001b0e1e;
      }
      if (uVar3 < uVar12) {
        *(uint *)(iVar1 + 4) = *(int *)(local_54[0] + iVar7) + uVar3 * 4;
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar9 != iVar6);
LAB_001b0e1e:
    if (iVar13 != 0) goto LAB_001b0e2e;
  }
  iVar7 = 0;
  iVar9 = 0;
  iVar13 = local_54[0];
  do {
    iVar1 = *(int *)(iVar13 + iVar7);
    uVar3 = *(int *)(iVar13 + iVar7 + 4) - iVar1;
    if (uVar3 >> 2 != 0) {
      uVar12 = 0;
      do {
        while (*(int *)(iVar1 + uVar12 * 4) == 0) {
          *(undefined4 *)(iVar1 + uVar12 * 4) = 0xffffffff;
          local_68 = CONCAT44(uVar12,iVar9);
          if (local_38 == local_34) {
            FUN_001a99cc(&local_3c,&local_68);
            iVar13 = local_54[0];
          }
          else {
            if (local_38 != (int *)0x0) {
              *local_38 = iVar9;
              local_38[1] = uVar12;
            }
            local_38 = local_38 + 2;
          }
          iVar1 = *(int *)(iVar13 + iVar7);
          uVar12 = uVar12 + 1;
          uVar3 = *(int *)(iVar13 + iVar7 + 4) - iVar1;
          if ((uint)((int)uVar3 >> 2) <= uVar12) goto LAB_001b0fa4;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)((int)uVar3 >> 2));
    }
LAB_001b0fa4:
    iVar9 = iVar9 + 1;
    iVar7 = iVar7 + 0xc;
  } while (iVar9 != iVar6);
LAB_001b0fae:
  do {
    uVar3 = (int)local_44 - (int)local_48;
    if (uVar3 >> 3 == 0) {
      uVar3 = (int)local_38 - (int)local_3c;
      if (uVar3 >> 3 == 0) {
        if (local_3c != (void *)0x0) {
          operator_delete(local_3c);
        }
        if (local_48 != (void *)0x0) {
          operator_delete(local_48);
        }
        FUN_00148934(local_54);
        FUN_00148934(local_60);
        return;
      }
    }
    else {
      while (uVar3 >> 3 != 0) {
        iVar7 = local_44[-2];
        iVar9 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + iVar7 * 0x10) +
                        local_44[-1] * 4);
        uVar3 = 0;
        local_68 = 0;
        FUN_001aa218(*(int *)(param_1 + 0x4c) + iVar7 * 0x18,local_44[-1],&local_68);
        iVar6 = *(int *)(param_1 + 4);
        local_44 = local_44 + -2;
        iVar13 = *(int *)(iVar6 + 0x20) + iVar9 * 0x18;
        uVar12 = *(uint *)(iVar13 + 0x14);
        if (uVar12 != 0) {
          do {
            if (iVar7 != *(int *)(**(int **)(iVar13 + 0xc) + (*(int *)(iVar13 + 0x10) + uVar3) * 4))
            {
              iVar13 = *(int *)(local_54[0] + iVar9 * 0xc);
              iVar1 = *(int *)(iVar13 + uVar3 * 4) + -1;
              *(int *)(iVar13 + uVar3 * 4) = iVar1;
              if (iVar1 == 0) {
                local_68 = CONCAT44(uVar3,iVar9);
                if (local_38 == local_34) {
                  FUN_001a99cc(&local_3c,&local_68);
                  iVar6 = *(int *)(param_1 + 4);
                }
                else {
                  if (local_38 != (int *)0x0) {
                    *local_38 = iVar9;
                    local_38[1] = uVar3;
                  }
                  local_38 = local_38 + 2;
                }
              }
              iVar13 = *(int *)(iVar6 + 0x20) + iVar9 * 0x18;
              uVar12 = *(uint *)(iVar13 + 0x14);
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar12);
        }
        uVar3 = (int)local_44 - (int)local_48;
      }
      uVar3 = (int)local_38 - (int)local_3c;
    }
    while (uVar3 >> 3 != 0) {
      iVar9 = local_38[-2];
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x20) + iVar9 * 0x18;
      iVar1 = *(int *)(**(int **)(iVar6 + 0xc) + (*(int *)(iVar6 + 0x10) + local_38[-1]) * 4);
      local_68 = 0;
      FUN_001aee40(*(int *)(param_1 + 0x40) + iVar9 * 0x1c,local_38[-1],&local_68,
                   *(int *)(param_1 + 0x30) == 1);
      iVar13 = *(int *)(param_1 + 4);
      iVar7 = iVar1 * 0x10;
      local_38 = local_38 + -2;
      iVar6 = *(int *)(*(int *)(iVar13 + 0x14) + iVar7);
      uVar3 = *(int *)(*(int *)(iVar13 + 0x14) + iVar7 + 4) - iVar6;
      if (uVar3 >> 2 != 0) {
        uVar12 = 0;
        do {
          if (iVar9 != *(int *)(iVar6 + uVar12 * 4)) {
            iVar6 = *(int *)(local_60[0] + iVar1 * 0xc);
            iVar5 = *(int *)(iVar6 + uVar12 * 4) + -1;
            *(int *)(iVar6 + uVar12 * 4) = iVar5;
            if (iVar5 == 0) {
              local_68 = CONCAT44(uVar12,iVar1);
              if (local_44 == local_40) {
                FUN_001a99cc(&local_48,&local_68);
                iVar13 = *(int *)(param_1 + 4);
              }
              else {
                if (local_44 != (int *)0x0) {
                  *local_44 = iVar1;
                  local_44[1] = uVar12;
                }
                local_44 = local_44 + 2;
              }
            }
            iVar6 = *(int *)(*(int *)(iVar13 + 0x14) + iVar7);
            uVar3 = *(int *)(*(int *)(iVar13 + 0x14) + iVar7 + 4) - iVar6;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)((int)uVar3 >> 2));
      }
      uVar3 = (int)local_38 - (int)local_3c;
    }
  } while( true );
}

