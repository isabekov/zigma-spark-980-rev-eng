// rea decompile_all
// name: FUN_001abdf4
// address: 0x1abdf4
// body: available
// range: 0x1abdf4-0x1abfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abdf4(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  iVar12 = *param_2;
  iVar2 = param_2[1];
  if ((iVar2 - iVar12 >> 2) * -0x55555555 != 0) {
    iVar7 = 0;
    uVar9 = 0;
    do {
      puVar4 = *(undefined4 **)(iVar12 + iVar7);
      local_34 = (undefined4 *)0x0;
      local_30 = (undefined4 *)0x0;
      local_2c = (undefined4 *)0x0;
      if ((uint)(*(int *)(iVar12 + iVar7 + 4) - (int)puVar4) >> 2 != 0) {
        uVar6 = 0;
        puVar10 = (undefined4 *)(param_3 + -4);
        do {
          local_3c = puVar4[uVar6];
          puVar10 = puVar10 + 1;
          local_38 = *puVar10;
          if (local_30 == local_2c) {
            FUN_001a60a8(&local_34,&local_3c);
            iVar12 = *param_2;
          }
          else {
            if (local_30 != (undefined4 *)0x0) {
              *local_30 = local_3c;
              local_30[1] = local_38;
            }
            local_30 = local_30 + 2;
          }
          puVar13 = local_30;
          puVar3 = local_34;
          puVar4 = *(undefined4 **)(iVar12 + iVar7);
          uVar6 = uVar6 + 1;
          uVar5 = *(int *)(iVar12 + iVar7 + 4) - (int)puVar4 >> 2;
        } while (uVar6 < uVar5);
        puVar10 = local_30;
        if (local_34 != local_30) {
          iVar2 = (int)local_30 - (int)local_34;
          FUN_001abbc4(local_34,local_30,(0x1f - LZCOUNT(iVar2 >> 3)) * 2,0);
          if (iVar2 < 0x88) {
            FUN_001a827c(puVar3,puVar13,0);
          }
          else {
            puVar4 = puVar3 + 0x20;
            FUN_001a827c(puVar3,puVar4,0);
            if (puVar4 != puVar13) {
              puVar3 = puVar3 + 0x1e;
              do {
                uVar6 = puVar3[3];
                uVar8 = puVar3[2];
                if (uVar6 < (uint)puVar3[1]) {
                  puVar1 = puVar3;
                  do {
                    puVar10 = puVar1;
                    puVar10[2] = *puVar10;
                    puVar10[3] = puVar10[1];
                    puVar1 = puVar10 + -2;
                  } while (uVar6 < (uint)puVar10[-1]);
                }
                else {
                  puVar10 = puVar4;
                }
                puVar4 = puVar4 + 2;
                *puVar10 = uVar8;
                puVar10[1] = uVar6;
                puVar3 = puVar3 + 2;
              } while (puVar4 != puVar13);
            }
          }
          iVar12 = *param_2;
          puVar4 = *(undefined4 **)(iVar12 + iVar7);
          uVar5 = *(int *)(iVar12 + iVar7 + 4) - (int)puVar4 >> 2;
          puVar10 = local_34;
        }
        if (uVar5 == 0) {
          if (puVar10 != (undefined4 *)0x0) goto LAB_001abea2;
        }
        else {
          if (uVar5 < 9) {
            uVar6 = 0;
          }
          else {
            uVar6 = (uVar5 - 9 & 0xfffffff8) + 8;
            uVar11 = 0;
            puVar3 = puVar10;
            puVar13 = puVar4;
            do {
              uVar11 = uVar11 + 8;
              HintPreloadData(puVar3 + 0x2e);
              HintPreloadData(puVar3 + 0x36);
              *puVar13 = *puVar3;
              puVar13[1] = puVar3[2];
              puVar13[2] = puVar3[4];
              puVar13[3] = puVar3[6];
              puVar13[4] = puVar3[8];
              puVar13[5] = puVar3[10];
              puVar13[6] = puVar3[0xc];
              puVar13[7] = puVar3[0xe];
              puVar3 = puVar3 + 0x10;
              puVar13 = puVar13 + 8;
            } while (uVar11 != uVar6);
          }
          puVar4 = puVar4 + uVar6;
          do {
            iVar2 = uVar6 * 2;
            uVar6 = uVar6 + 1;
            *puVar4 = puVar10[iVar2];
            puVar4 = puVar4 + 1;
          } while (uVar6 < uVar5);
LAB_001abea2:
          operator_delete(puVar10);
          iVar12 = *param_2;
        }
        iVar2 = param_2[1];
      }
      uVar9 = uVar9 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar9 < (uint)((iVar2 - iVar12 >> 2) * -0x55555555));
  }
  return;
}

