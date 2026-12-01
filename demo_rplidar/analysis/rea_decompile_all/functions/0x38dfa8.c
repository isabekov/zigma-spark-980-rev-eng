// rea decompile_all
// name: FUN_0038dfa8
// address: 0x38dfa8
// body: available
// range: 0x38dfa8-0x38e08d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038dfa8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *pFVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint __n;
  uint uVar7;
  
  pcVar3 = *(code **)(*param_1 + 0x10);
  if (pcVar3 == FUN_0038dd98 + 1) {
    if ((char)param_1[7] != '\0') {
      pcVar3 = *(code **)(*param_1 + 0x14);
      if (pcVar3 == FUN_0038dbdc + 1) {
        pvVar5 = (void *)param_1[1];
        __n = param_1[3] - (int)pvVar5;
        if (__n != 0) {
          piVar2 = (int *)param_1[8];
          if (piVar2 == (int *)0x0) {
            fwrite(pvVar5,1,__n,(FILE *)param_1[6]);
          }
          else {
            iVar6 = *piVar2;
            uVar7 = piVar2[1] - iVar6;
            uVar4 = uVar7 + __n;
            if (uVar7 < uVar4) {
              FUN_0002fdbc(piVar2,__n,uVar4,iVar6,param_4);
              pvVar5 = (void *)param_1[1];
              iVar6 = *(int *)param_1[8];
            }
            else if (CARRY4(uVar7,__n)) {
              piVar2[1] = uVar4 + iVar6;
              pvVar5 = (void *)param_1[1];
            }
            memcpy((void *)(iVar6 + uVar7),pvVar5,__n);
          }
          param_1[5] = __n + param_1[5];
          param_1[3] = param_1[1];
        }
      }
      else {
        (*pcVar3)();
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
    (*pcVar3)();
  }
  if (*(code **)(*param_1 + 0x1c) == (code *)&LAB_0038d768_1) {
    pvVar5 = (void *)param_1[1];
    if (pvVar5 == (void *)0x0) {
      pvVar5 = operator_new__(param_1[4]);
      param_1[1] = (int)pvVar5;
    }
    param_1[3] = (int)pvVar5;
    param_1[2] = (int)pvVar5 + param_1[4];
  }
  else {
    (**(code **)(*param_1 + 0x1c))(param_1);
  }
  pFVar1 = fopen((char *)*param_2,"wb");
  param_1[6] = (int)pFVar1;
  if (pFVar1 != (FILE *)0x0) {
    *(undefined1 *)(param_1 + 7) = 1;
    param_1[5] = 0;
    param_1[3] = param_1[1];
  }
  return pFVar1 != (FILE *)0x0;
}

