// rea decompile_all
// name: FUN_0037a278
// address: 0x37a278
// body: available
// range: 0x37a278-0x37a30d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0037a300 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0037a278(undefined4 param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar7 = *(int *)(param_3 + 0xc);
  if (iVar7 == 0) {
    iVar8 = *(int *)(param_3 + 8);
    iVar7 = 0;
    if (iVar8 != 0) {
      uVar2 = FUN_002d5058(1,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc),6);
      *(undefined4 *)(param_3 + 0xc) = uVar2;
      FUN_0029c4c4();
      iVar7 = *(int *)(param_3 + 0xc);
      iVar9 = *(int *)(iVar7 + 0x10);
      while( true ) {
        iVar5 = *(int *)(iVar8 + 0x14);
        iVar3 = iVar8;
        while ((iVar8 = iVar5, iVar8 != 0 && (*(int *)(param_3 + 0x14) < *(int *)(iVar3 + 4)))) {
          piVar6 = *(int **)(iVar3 + 0x1c);
          while (piVar6 != (int *)0x0) {
            iVar3 = *piVar6;
            pfVar1 = (float *)(piVar6 + 3);
            piVar6 = (int *)piVar6[4];
            pdVar4 = (double *)(iVar9 + iVar3 * 8);
            *pdVar4 = *pdVar4 + (double)*pfVar1;
          }
          iVar5 = *(int *)(iVar8 + 0x14);
          iVar3 = iVar8;
        }
        iVar5 = *(int *)(iVar3 + 0x10);
        if (iVar5 == 0) break;
        iVar8 = *(int *)(iVar5 + 0x18);
        if (iVar3 == iVar8) {
          do {
            iVar3 = *(int *)(iVar5 + 0x10);
            if (iVar3 == 0) goto LAB_0037a2f2;
            iVar8 = *(int *)(iVar3 + 0x18);
            bVar10 = iVar8 == iVar5;
            iVar5 = iVar3;
          } while (bVar10);
        }
      }
LAB_0037a2f2:
      FUN_0027f49c(0,param_2,0,iVar7,iVar7,2,0);
      return *(int *)(param_3 + 0xc);
    }
  }
  return iVar7;
}

