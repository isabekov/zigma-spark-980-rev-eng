// rea decompile_all
// name: FUN_001a0bb0
// address: 0x1a0bb0
// body: available
// range: 0x1a0bb0-0x1a0c95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0c92 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001a0bb0(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (param_1 << 5 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = malloc(param_1 << 5);
    if (pvVar1 == (void *)0x0) {
      fprintf(stderr,"gpc malloc failure: %s\n","Bounding box creation");
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  if (0 < param_1) {
    iVar5 = (int)pvVar1 + 0x80;
    piVar6 = (int *)*param_2;
    iVar7 = 0;
    do {
      iVar2 = *piVar6;
      HintPreloadData(iVar5);
      *(undefined8 *)(iVar5 + -0x80) = 0x7fefffffffffffff;
      *(undefined8 *)(iVar5 + -0x78) = 0x7fefffffffffffff;
      *(undefined8 *)(iVar5 + -0x70) = 0xffefffffffffffff;
      *(undefined8 *)(iVar5 + -0x68) = 0xffefffffffffffff;
      if (0 < iVar2) {
        iVar3 = 0;
        iVar4 = piVar6[1] + 0x70;
        dVar8 = -1.79769313486232e+308;
        dVar9 = -1.79769313486232e+308;
        dVar10 = 1.79769313486232e+308;
        dVar12 = 1.79769313486232e+308;
        while( true ) {
          dVar11 = *(double *)(iVar4 + -0x70);
          HintPreloadData(iVar4);
          if (dVar11 < dVar12) {
            *(double *)(iVar5 + -0x80) = dVar11;
          }
          dVar12 = *(double *)(iVar4 + -0x68);
          if (dVar12 < dVar10) {
            *(double *)(iVar5 + -0x78) = dVar12;
          }
          if (dVar9 < dVar11) {
            *(double *)(iVar5 + -0x70) = dVar11;
          }
          if (dVar8 < dVar12) {
            *(double *)(iVar5 + -0x68) = dVar12;
            dVar8 = dVar12;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x10;
          if (iVar3 == iVar2) break;
          dVar12 = *(double *)(iVar5 + -0x80);
          dVar10 = *(double *)(iVar5 + -0x78);
          dVar9 = *(double *)(iVar5 + -0x70);
        }
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x20;
      piVar6 = piVar6 + 2;
    } while (iVar7 != param_1);
  }
  return pvVar1;
}

