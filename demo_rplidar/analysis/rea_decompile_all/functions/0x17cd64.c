// rea decompile_all
// name: FUN_0017cd64
// address: 0x17cd64
// body: available
// range: 0x17cd64-0x17ce25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017cd64(int *param_1,int *param_2)

{
  int *piVar1;
  int *extraout_r2;
  int *piVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
  int local_30;
  int iStack_2c;
  
  if ((param_1 == param_2) || (param_2 == param_1 + 2)) {
    return;
  }
  piVar2 = param_1 + 4;
  __n = 8;
  do {
    fVar6 = (float)piVar2[-1];
    HintPreloadData(piVar2 + 7);
    if (fVar6 < (float)param_1[1]) {
      iVar3 = piVar2[-2];
LAB_0017ce08:
      if (__n != 0) {
        memmove((void *)((8 - __n) + (int)(piVar2 + -2)),param_1,__n);
      }
      *param_1 = iVar3;
      param_1[1] = (int)fVar6;
    }
    else {
      if ((fVar6 == (float)param_1[1]) && (iVar3 = piVar2[-2], iVar3 < *param_1)) goto LAB_0017ce08;
      local_30 = piVar2[-2];
      iStack_2c = piVar2[-1];
      piVar1 = piVar2 + -4;
      piVar4 = piVar2 + -2;
      while (iVar3 = FUN_0017ccdc(&local_30,piVar1,piVar1 + -2), iVar3 != 0) {
        piVar4 = extraout_r2 + 2;
        extraout_r2[4] = *piVar4;
        extraout_r2[5] = extraout_r2[3];
        piVar1 = extraout_r2;
      }
      *piVar4 = local_30;
      piVar4[1] = iStack_2c;
    }
    bVar5 = param_2 == piVar2;
    piVar2 = piVar2 + 2;
    __n = __n + 8;
    if (bVar5) {
      return;
    }
  } while( true );
}

