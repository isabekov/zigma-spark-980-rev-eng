// rea decompile_all
// name: FUN_001bcb24
// address: 0x1bcb24
// body: available
// range: 0x1bcb24-0x1bcc31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcb24(int *param_1,int *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  size_t __n;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_1 + 1 != param_2) {
    __n = 4;
    piVar1 = param_1 + 1;
    do {
      while( true ) {
        piVar4 = piVar1 + 1;
        pfVar5 = (float *)*piVar1;
        fVar6 = param_3[1];
        fVar7 = *param_3;
        fVar8 = param_3[3] - fVar6;
        fVar9 = param_3[2] - fVar7;
        fVar10 = (pfVar5[1] - fVar6) * fVar8 + (*pfVar5 - fVar7) * fVar9;
        if (fVar10 < (((float *)*param_1)[1] - fVar6) * fVar8 + (*(float *)*param_1 - fVar7) * fVar9
           ) break;
        pfVar3 = (float *)piVar1[-1];
        if ((*pfVar3 - fVar7) * fVar9 + (pfVar3[1] - fVar6) * fVar8 <= fVar10) {
          *piVar1 = (int)pfVar5;
        }
        else {
          piVar2 = piVar4;
          while( true ) {
            piVar2 = piVar2 + -1;
            *piVar2 = (int)pfVar3;
            pfVar3 = (float *)piVar1[-2];
            if ((pfVar3[1] - fVar6) * fVar8 + (*pfVar3 - fVar7) * fVar9 <= fVar10) break;
            piVar1 = piVar1 + -1;
          }
          piVar1[-1] = (int)pfVar5;
        }
        __n = __n + 4;
        piVar1 = piVar4;
        if (param_2 == piVar4) {
          return;
        }
      }
      if (__n != 0) {
        memmove((void *)((4 - __n) + (int)piVar1),param_1,__n);
      }
      *param_1 = (int)pfVar5;
      __n = __n + 4;
      piVar1 = piVar4;
    } while (param_2 != piVar4);
  }
  return;
}

