// rea decompile_all
// name: FUN_00367718
// address: 0x367718
// body: available
// range: 0x367718-0x3678b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367718(int param_1,float *param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float *local_30;
  int local_2c;
  
  iVar6 = *(int *)(param_1 + 4) * param_5;
  if (param_5 == iVar6) {
    param_4 = param_4 * param_5;
    if (0 < param_4) {
      if (param_4 < 9) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        pfVar1 = param_2 + 0x19;
        pfVar3 = param_3;
        do {
          iVar6 = iVar6 + 8;
          HintPreloadData(pfVar1);
          *pfVar3 = pfVar1[-0x19];
          pfVar3[1] = pfVar1[-0x18];
          pfVar3[2] = pfVar1[-0x17];
          pfVar3[3] = pfVar1[-0x16];
          pfVar3[4] = pfVar1[-0x15];
          pfVar3[5] = pfVar1[-0x14];
          pfVar3[6] = pfVar1[-0x13];
          pfVar3[7] = pfVar1[-0x12];
          pfVar1 = pfVar1 + 8;
          pfVar3 = pfVar3 + 8;
        } while (iVar6 != (param_4 - 9U & 0xfffffff8) + 8);
      }
      pfVar1 = param_2 + iVar6;
      pfVar3 = param_3 + iVar6;
      do {
        iVar6 = iVar6 + 1;
        *pfVar3 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        pfVar3 = pfVar3 + 1;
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
          pfVar1 = local_30;
          pfVar3 = param_3;
          do {
            fVar10 = pfVar1[param_5];
            iVar4 = iVar7;
            if (iVar7 < iVar6) {
              pfVar5 = pfVar1 + param_5 * 2;
              do {
                fVar9 = *pfVar5;
                iVar4 = iVar4 + param_5;
                pfVar5 = pfVar5 + param_5;
                if (fVar9 < fVar10) {
                  fVar10 = fVar9;
                }
              } while (iVar4 < iVar6);
            }
            iVar2 = iVar2 + iVar7;
            pfVar5 = pfVar3 + param_5;
            fVar9 = *pfVar1;
            if (fVar10 <= *pfVar1) {
              fVar9 = fVar10;
            }
            *pfVar3 = fVar9;
            pfVar3 = pfVar3 + param_5 * 2;
            fVar9 = pfVar1[iVar4];
            if (fVar10 <= pfVar1[iVar4]) {
              fVar9 = fVar10;
            }
            *pfVar5 = fVar9;
            pfVar1 = pfVar1 + param_5 * 2;
          } while (iVar2 <= iVar8);
        }
        if (iVar2 < param_4) {
          pfVar1 = local_30 + iVar2;
          pfVar3 = param_3 + iVar2;
          do {
            fVar10 = *pfVar1;
            pfVar1 = pfVar1 + param_5;
            if (param_5 < iVar6) {
              iVar4 = param_5;
              pfVar5 = pfVar1;
              do {
                fVar9 = *pfVar5;
                iVar4 = iVar4 + param_5;
                pfVar5 = pfVar5 + param_5;
                if (fVar9 < fVar10) {
                  fVar10 = fVar9;
                }
              } while (iVar4 < iVar6);
            }
            iVar2 = iVar2 + param_5;
            *pfVar3 = fVar10;
            pfVar3 = pfVar3 + param_5;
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

