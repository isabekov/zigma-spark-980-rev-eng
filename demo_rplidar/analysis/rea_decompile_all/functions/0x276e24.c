// rea decompile_all
// name: FUN_00276e24
// address: 0x276e24
// body: available
// range: 0x276e24-0x276fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00276e24(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,double *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  char *pcVar1;
  char *pcVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar5 = *param_7;
  iVar7 = param_7[1];
  dVar13 = *param_8;
  dVar12 = param_8[1];
  if (iVar7 != 0) {
    iVar8 = (iVar5 - 4U & 0xfffffffc) + 4;
    iVar6 = iVar5 + -3;
    do {
      if (iVar6 < 1) {
        iVar4 = 0;
      }
      else {
        pcVar1 = param_1;
        pdVar3 = param_5;
        do {
          pcVar2 = pcVar1 + 4;
          HintPreloadData(pdVar3 + 0x17);
          dVar10 = (double)VectorSignedToFloat((int)pcVar1[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat((int)*pcVar1,(byte)(in_fpscr >> 0x16) & 3);
          pdVar3[1] = dVar12 + dVar10 * dVar13;
          *pdVar3 = dVar12 + dVar11 * dVar13;
          dVar10 = (double)VectorSignedToFloat((int)pcVar1[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat((int)pcVar1[2],(byte)(in_fpscr >> 0x16) & 3);
          pdVar3[3] = dVar12 + dVar10 * dVar13;
          pdVar3[2] = dVar12 + dVar11 * dVar13;
          pcVar1 = pcVar2;
          pdVar3 = pdVar3 + 4;
        } while (pcVar2 != param_1 + iVar8);
        iVar4 = iVar8;
      }
      if (iVar4 < iVar5) {
        if (-0x7ffffffe < iVar5 && iVar4 + 1 < iVar6) {
          pdVar3 = param_5 + iVar4;
          pcVar1 = param_1 + iVar4;
          do {
            HintPreloadData(pdVar3 + 0x11);
            iVar9 = iVar4 + 5;
            iVar4 = iVar4 + 4;
            dVar10 = (double)VectorSignedToFloat((int)*pcVar1,(byte)(in_fpscr >> 0x16) & 3);
            *pdVar3 = dVar12 + dVar10 * dVar13;
            dVar10 = (double)VectorSignedToFloat((int)pcVar1[1],(byte)(in_fpscr >> 0x16) & 3);
            pdVar3[1] = dVar12 + dVar10 * dVar13;
            dVar10 = (double)VectorSignedToFloat((int)pcVar1[2],(byte)(in_fpscr >> 0x16) & 3);
            pdVar3[2] = dVar12 + dVar10 * dVar13;
            dVar10 = (double)VectorSignedToFloat((int)pcVar1[3],(byte)(in_fpscr >> 0x16) & 3);
            pdVar3[3] = dVar12 + dVar10 * dVar13;
            pdVar3 = pdVar3 + 4;
            pcVar1 = pcVar1 + 4;
          } while (iVar9 < iVar6);
        }
        pdVar3 = param_5 + iVar4;
        pcVar1 = param_1 + iVar4;
        do {
          pcVar2 = pcVar1 + 1;
          dVar10 = (double)VectorSignedToFloat((int)*pcVar1,(byte)(in_fpscr >> 0x16) & 3);
          *pdVar3 = dVar12 + dVar10 * dVar13;
          pdVar3 = pdVar3 + 1;
          pcVar1 = pcVar2;
        } while ((int)pcVar2 - (int)param_1 < iVar5);
      }
      iVar7 = iVar7 + -1;
      param_1 = param_1 + param_2;
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar7 != 0);
  }
  return;
}

