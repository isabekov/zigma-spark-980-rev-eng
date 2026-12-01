// rea decompile_all
// name: FUN_0020bb38
// address: 0x20bb38
// body: available
// range: 0x20bb38-0x20bc31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020bb38(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  
  if (param_1 == param_2) {
    return;
  }
  piVar6 = param_1 + 3;
  if (piVar6 != param_2) {
    piVar5 = param_1 + 6;
    do {
      while( true ) {
        fVar9 = (float)piVar5[-1];
        HintPreloadData(piVar5 + 8);
        if ((fVar9 <= (float)param_1[2]) &&
           (iVar7 = piVar5[-3], iVar7 <= *param_1 || fVar9 != (float)param_1[2])) break;
        __n = (int)piVar6 - (int)param_1;
        iVar2 = piVar5[-1];
        iVar1 = piVar5[-2];
        iVar7 = piVar5[-3];
        if (0 < ((int)__n >> 2) * -0x55555555) {
          memmove((void *)((0xc - __n) + (int)piVar6),(void *)((int)piVar6 - __n),__n);
        }
        bVar8 = param_2 == piVar5;
        piVar6 = piVar6 + 3;
        piVar5 = piVar5 + 3;
        *param_1 = iVar7;
        param_1[1] = iVar1;
        param_1[2] = iVar2;
        if (bVar8) {
          return;
        }
      }
      iVar3 = piVar5[-1];
      iVar2 = piVar5[-2];
      iVar1 = piVar5[-3];
      piVar4 = piVar6;
      while( true ) {
        if ((fVar9 <= (float)piVar4[-1]) && (iVar7 <= piVar4[-3] || fVar9 != (float)piVar4[-1]))
        break;
        *piVar4 = piVar4[-3];
        piVar4[1] = piVar4[-2];
        piVar4[2] = piVar4[-1];
        piVar4 = piVar4 + -3;
      }
      bVar8 = param_2 != piVar5;
      piVar6 = piVar6 + 3;
      piVar5 = piVar5 + 3;
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      piVar4[2] = iVar3;
    } while (bVar8);
  }
  return;
}

