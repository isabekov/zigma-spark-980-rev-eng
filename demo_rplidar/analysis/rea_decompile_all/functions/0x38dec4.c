// rea decompile_all
// name: FUN_0038dec4
// address: 0x38dec4
// body: available
// range: 0x38dec4-0x38df99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0038dec4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint __n;
  uint uVar6;
  
  pcVar2 = *(code **)(*param_1 + 0x10);
  if (pcVar2 == FUN_0038dd98 + 1) {
    if ((char)param_1[7] != '\0') {
      pcVar2 = *(code **)(*param_1 + 0x14);
      if (pcVar2 == FUN_0038dbdc + 1) {
        pvVar4 = (void *)param_1[1];
        __n = param_1[3] - (int)pvVar4;
        if (__n != 0) {
          piVar1 = (int *)param_1[8];
          if (piVar1 == (int *)0x0) {
            fwrite(pvVar4,1,__n,(FILE *)param_1[6]);
          }
          else {
            iVar5 = *piVar1;
            uVar6 = piVar1[1] - iVar5;
            uVar3 = uVar6 + __n;
            if (uVar6 < uVar3) {
              FUN_0002fdbc(piVar1,__n,uVar3,iVar5,param_4);
              pvVar4 = (void *)param_1[1];
              iVar5 = *(int *)param_1[8];
            }
            else if (CARRY4(uVar6,__n)) {
              piVar1[1] = uVar3 + iVar5;
              pvVar4 = (void *)param_1[1];
            }
            memcpy((void *)(iVar5 + uVar6),pvVar4,__n);
          }
          param_1[5] = __n + param_1[5];
          param_1[3] = param_1[1];
        }
      }
      else {
        (*pcVar2)();
      }
    }
    if ((FILE *)param_1[6] != (FILE *)0x0) {
      fclose((FILE *)param_1[6]);
      param_1[6] = 0;
    }
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    (*pcVar2)();
  }
  if (*(code **)(*param_1 + 0x1c) == (code *)&LAB_0038d768_1) {
    pvVar4 = (void *)param_1[1];
    if (pvVar4 == (void *)0x0) {
      pvVar4 = operator_new__(param_1[4]);
      param_1[1] = (int)pvVar4;
    }
    param_1[2] = param_1[4] + (int)pvVar4;
  }
  else {
    (**(code **)(*param_1 + 0x1c))(param_1);
    pvVar4 = (void *)param_1[1];
  }
  param_1[8] = param_2;
  param_1[3] = (int)pvVar4;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[5] = 0;
  return 1;
}

