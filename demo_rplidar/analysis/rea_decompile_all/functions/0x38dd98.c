// rea decompile_all
// name: FUN_0038dd98
// address: 0x38dd98
// body: available
// range: 0x38dd98-0x38de19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038dd98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  void *__ptr;
  uint uVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  
  if ((char)param_1[7] != '\0') {
    if (*(code **)(*param_1 + 0x14) == FUN_0038dbdc + 1) {
      __ptr = (void *)param_1[1];
      __n = param_1[3] - (int)__ptr;
      if (__n != 0) {
        piVar1 = (int *)param_1[8];
        if (piVar1 == (int *)0x0) {
          fwrite(__ptr,1,__n,(FILE *)param_1[6]);
        }
        else {
          iVar3 = *piVar1;
          uVar4 = piVar1[1] - iVar3;
          uVar2 = uVar4 + __n;
          if (uVar4 < uVar2) {
            FUN_0002fdbc(piVar1,__n,uVar2,iVar3,param_4);
            __ptr = (void *)param_1[1];
            iVar3 = *(int *)param_1[8];
          }
          else if (CARRY4(uVar4,__n)) {
            piVar1[1] = uVar2 + iVar3;
            __ptr = (void *)param_1[1];
          }
          memcpy((void *)(iVar3 + uVar4),__ptr,__n);
        }
        param_1[5] = __n + param_1[5];
        param_1[3] = param_1[1];
      }
    }
    else {
      (**(code **)(*param_1 + 0x14))();
    }
  }
  if ((FILE *)param_1[6] != (FILE *)0x0) {
    fclose((FILE *)param_1[6]);
    param_1[6] = 0;
  }
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return;
}

