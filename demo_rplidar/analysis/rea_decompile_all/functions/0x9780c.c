// rea decompile_all
// name: FUN_0009780c
// address: 0x9780c
// body: available
// range: 0x9780c-0x9795d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009780c(int param_1,int param_2,uint param_3,float param_4,float param_5,float param_6)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  
  iVar8 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar8) {
    iVar7 = param_2;
    do {
      iVar1 = (iVar7 + 1) * 2;
      pfVar9 = (float *)(param_1 + iVar7 * 0xc);
      iVar6 = iVar1 + -1;
      pfVar3 = (float *)(param_1 + (iVar7 + 1) * 0x18);
      pfVar5 = (float *)(param_1 + iVar6 * 0xc);
      iVar7 = iVar6;
      if (*pfVar3 <= *pfVar5) {
        iVar7 = iVar1;
        pfVar5 = pfVar3;
      }
      fVar2 = pfVar5[1];
      fVar4 = pfVar5[2];
      *pfVar9 = *pfVar5;
      pfVar9[1] = fVar2;
      pfVar9[2] = fVar4;
    } while (iVar7 < iVar8);
    pfVar3 = pfVar5;
    if ((param_3 & 1) == 0) goto LAB_00097878;
  }
  else {
    if ((param_3 & 1) != 0) {
      pfVar3 = (float *)(param_1 + param_2 * 0xc);
      goto LAB_00097904;
    }
    pfVar5 = (float *)(param_1 + param_2 * 0xc);
    iVar7 = param_2;
LAB_00097878:
    pfVar3 = pfVar5;
    if (iVar7 == (int)(param_3 - 2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      pfVar3 = (float *)(param_1 + iVar7 * 0xc);
      fVar2 = pfVar3[1];
      fVar4 = pfVar3[2];
      *pfVar5 = *pfVar3;
      pfVar5[1] = fVar2;
      pfVar5[2] = fVar4;
    }
  }
  if (param_2 < iVar7) {
    iVar8 = (iVar7 + -1) / 2;
    fVar2 = *(float *)(param_1 + iVar8 * 0xc);
    while (iVar1 = iVar8, param_4 < fVar2) {
      pfVar3 = (float *)(param_1 + iVar1 * 0xc);
      iVar8 = (iVar1 + -1) / 2;
      fVar2 = pfVar3[1];
      fVar4 = pfVar3[2];
      pfVar5 = (float *)(param_1 + iVar7 * 0xc);
      *pfVar5 = *pfVar3;
      pfVar5[1] = fVar2;
      pfVar5[2] = fVar4;
      if (iVar1 <= param_2) break;
      fVar2 = *(float *)(param_1 + iVar8 * 0xc);
      iVar7 = iVar1;
    }
  }
LAB_00097904:
  *pfVar3 = param_4;
  pfVar3[1] = param_5;
  pfVar3[2] = param_6;
  return;
}

