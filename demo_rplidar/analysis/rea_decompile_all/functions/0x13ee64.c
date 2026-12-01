// rea decompile_all
// name: FUN_0013ee64
// address: 0x13ee64
// body: available
// range: 0x13ee64-0x13ef09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ee64(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  float fVar8;
  
  if (param_2 == param_1) {
    return;
  }
  if (param_1 + 1 != param_2) {
    __n = 4;
    piVar2 = param_1 + 1;
    do {
      iVar7 = *param_3;
      piVar5 = piVar2 + 1;
      iVar6 = *piVar2;
      fVar8 = *(float *)(iVar7 + iVar6 * 4);
      if (*(float *)(iVar7 + *param_1 * 4) < fVar8) {
        if (__n != 0) {
          memmove((void *)((4 - __n) + (int)piVar2),param_1,__n);
        }
        *param_1 = iVar6;
      }
      else {
        iVar4 = piVar2[-1];
        if (*(float *)(iVar7 + iVar4 * 4) < fVar8) {
          piVar3 = piVar5;
          piVar1 = piVar2;
          while( true ) {
            piVar2 = piVar1 + -1;
            piVar3 = piVar3 + -1;
            *piVar3 = iVar4;
            iVar4 = piVar1[-2];
            if (fVar8 <= *(float *)(iVar7 + iVar4 * 4)) break;
            piVar1 = piVar2;
          }
        }
        *piVar2 = iVar6;
      }
      __n = __n + 4;
      piVar2 = piVar5;
    } while (param_2 != piVar5);
  }
  return;
}

