// rea decompile_all
// name: FUN_0038e144
// address: 0x38e144
// body: available
// range: 0x38e144-0x38e1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38e190 to 0x38dd0c FUN_0038dd0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e144(int *param_1,int param_2)

{
  int *piVar1;
  void *__ptr;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint __n;
  uint uVar5;
  
  puVar2 = (undefined1 *)param_1[3];
  if ((undefined1 *)param_1[2] <= puVar2 + 3) {
    FUN_0038dd0c(param_1,param_2 >> 0x18);
    FUN_0038dd0c(param_1,param_2 >> 0x10);
    FUN_0038dd0c(param_1,param_2 >> 8);
    FUN_0038dd0c(param_1,param_2);
    return;
  }
  puVar2[3] = (char)param_2;
  *puVar2 = (char)((uint)param_2 >> 0x18);
  puVar4 = puVar2 + 4;
  puVar2[1] = (char)((uint)param_2 >> 0x10);
  puVar2[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (int)puVar4;
  if (puVar4 == (undefined1 *)param_1[2]) {
    if (*(code **)(*param_1 + 0x14) != FUN_0038dbdc + 1) {
                    /* WARNING: Could not recover jumptable at 0x0038e1de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x14))();
      return;
    }
    __ptr = (void *)param_1[1];
    __n = (int)puVar4 - (int)__ptr;
    if (__n != 0) {
      piVar1 = (int *)param_1[8];
      if (piVar1 == (int *)0x0) {
        fwrite(__ptr,1,__n,(FILE *)param_1[6]);
      }
      else {
        iVar3 = *piVar1;
        uVar5 = piVar1[1] - iVar3;
        if (uVar5 < uVar5 + __n) {
          FUN_0002fdbc(piVar1,__n);
          __ptr = (void *)param_1[1];
          iVar3 = *(int *)param_1[8];
        }
        else if (CARRY4(uVar5,__n)) {
          piVar1[1] = uVar5 + __n + iVar3;
          __ptr = (void *)param_1[1];
        }
        memcpy((void *)(iVar3 + uVar5),__ptr,__n);
      }
      param_1[5] = param_1[5] + __n;
      param_1[3] = param_1[1];
      return;
    }
  }
  return;
}

