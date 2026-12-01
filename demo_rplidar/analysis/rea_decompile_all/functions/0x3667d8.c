// rea decompile_all
// name: FUN_003667d8
// address: 0x3667d8
// body: available
// range: 0x3667d8-0x366953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003667d8(int param_1,double *param_2,double *param_3,int param_4,int param_5)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  double dVar10;
  double dVar11;
  double *local_30;
  int local_2c;
  
  iVar6 = *(int *)(param_1 + 4) * param_5;
  if (param_5 == iVar6) {
    param_4 = param_4 * param_5;
    if (0 < param_4) {
      if (param_4 < 5) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pdVar1 = param_2;
        pdVar3 = param_3;
        do {
          uVar9 = *(undefined4 *)((int)pdVar1 + 4);
          iVar6 = iVar6 + 4;
          HintPreloadData(pdVar1 + 0x14);
          *(undefined4 *)pdVar3 = *(undefined4 *)pdVar1;
          *(undefined4 *)((int)pdVar3 + 4) = uVar9;
          uVar9 = *(undefined4 *)((int)pdVar1 + 0xc);
          *(undefined4 *)(pdVar3 + 1) = *(undefined4 *)(pdVar1 + 1);
          *(undefined4 *)((int)pdVar3 + 0xc) = uVar9;
          uVar9 = *(undefined4 *)((int)pdVar1 + 0x14);
          *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(pdVar1 + 2);
          *(undefined4 *)((int)pdVar3 + 0x14) = uVar9;
          uVar9 = *(undefined4 *)((int)pdVar1 + 0x1c);
          *(undefined4 *)(pdVar3 + 3) = *(undefined4 *)(pdVar1 + 3);
          *(undefined4 *)((int)pdVar3 + 0x1c) = uVar9;
          pdVar1 = pdVar1 + 4;
          pdVar3 = pdVar3 + 4;
        } while (iVar6 != (param_4 - 5U & 0xfffffffc) + 4);
      }
      pdVar1 = param_2 + iVar6;
      pdVar3 = param_3 + iVar6;
      do {
        uVar9 = *(undefined4 *)((int)pdVar1 + 4);
        iVar6 = iVar6 + 1;
        *(undefined4 *)pdVar3 = *(undefined4 *)pdVar1;
        *(undefined4 *)((int)pdVar3 + 4) = uVar9;
        pdVar1 = pdVar1 + 1;
        pdVar3 = pdVar3 + 1;
      } while (iVar6 < param_4);
      return;
    }
  }
  else {
    param_4 = param_4 * param_5;
    if (0 < param_5) {
      iVar7 = param_5 * 2;
      iVar8 = param_4 + param_5 * -2;
      local_2c = 0;
      local_30 = param_2;
      do {
        if (iVar8 < 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          pdVar1 = local_30;
          pdVar3 = param_3;
          do {
            dVar11 = pdVar1[param_5];
            iVar4 = iVar7;
            if (iVar7 < iVar6) {
              pdVar5 = pdVar1 + param_5 * 2;
              do {
                dVar10 = *pdVar5;
                iVar4 = iVar4 + param_5;
                pdVar5 = pdVar5 + param_5;
                if (dVar11 < dVar10) {
                  dVar11 = dVar10;
                }
              } while (iVar4 < iVar6);
            }
            iVar2 = iVar2 + iVar7;
            pdVar5 = pdVar3 + param_5;
            dVar10 = *pdVar1;
            if (*pdVar1 <= dVar11) {
              dVar10 = dVar11;
            }
            *pdVar3 = dVar10;
            pdVar3 = pdVar3 + param_5 * 2;
            dVar10 = pdVar1[iVar4];
            if (pdVar1[iVar4] <= dVar11) {
              dVar10 = dVar11;
            }
            *pdVar5 = dVar10;
            pdVar1 = pdVar1 + param_5 * 2;
          } while (iVar2 <= iVar8);
        }
        if (iVar2 < param_4) {
          pdVar1 = local_30 + iVar2;
          pdVar3 = param_3 + iVar2;
          do {
            dVar11 = *pdVar1;
            pdVar1 = pdVar1 + param_5;
            if (param_5 < iVar6) {
              iVar4 = param_5;
              pdVar5 = pdVar1;
              do {
                dVar10 = *pdVar5;
                iVar4 = iVar4 + param_5;
                pdVar5 = pdVar5 + param_5;
                if (dVar11 < dVar10) {
                  dVar11 = dVar10;
                }
              } while (iVar4 < iVar6);
            }
            iVar2 = iVar2 + param_5;
            *pdVar3 = dVar11;
            pdVar3 = pdVar3 + param_5;
          } while (iVar2 < param_4);
        }
        param_3 = param_3 + 1;
        local_2c = local_2c + 1;
        local_30 = local_30 + 1;
      } while (param_5 != local_2c);
    }
  }
  return;
}

