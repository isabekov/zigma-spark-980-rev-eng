// rea decompile_all
// name: FUN_003a3af0
// address: 0x3a3af0
// body: available
// range: 0x3a3af0-0x3a3bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a3bf2 to 0x393f04 FUN_00393f04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3af0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  void *__src;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = 0;
  if (param_3 != 0) {
    iVar1 = param_4;
  }
  if ((param_3 != 0 && param_4 != 0) && -1 < iVar1) {
    iVar1 = FUN_00394de8(param_1,*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xf8),
                         param_4,0x10);
    if (iVar1 == 0) {
      pcVar4 = "too many sPLT chunks";
LAB_003a3bec:
      FUN_00393f04(param_1,pcVar4,1);
      return;
    }
    FUN_00394f0c(param_1,*(undefined4 *)(param_2 + 0xf4));
    param_3 = param_3 + 0x24;
    *(int *)(param_2 + 0xf4) = iVar1;
    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x20;
    puVar6 = (undefined4 *)(iVar1 + *(int *)(param_2 + 0xf8) * 0x10);
    do {
      pcVar4 = *(char **)(param_3 + -0x24);
      HintPreloadData(param_3);
      if ((pcVar4 != (char *)0x0) && (*(int *)(param_3 + -0x1c) != 0)) {
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_3 + -0x20);
        sVar2 = strlen(pcVar4);
        pvVar3 = (void *)FUN_00394d8c(param_1,sVar2 + 1);
        *puVar6 = pvVar3;
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,*(void **)(param_3 + -0x24),sVar2 + 1);
          pvVar3 = (void *)FUN_00394da4(param_1,*(undefined4 *)(param_3 + -0x18),10);
          puVar6[2] = pvVar3;
          if (pvVar3 != (void *)0x0) {
            iVar1 = *(int *)(param_3 + -0x18);
            puVar5 = puVar6 + 4;
            __src = *(void **)(param_3 + -0x1c);
            puVar6[3] = iVar1;
            memcpy(pvVar3,__src,iVar1 * 10);
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
            *(int *)(param_2 + 0xf8) = *(int *)(param_2 + 0xf8) + 1;
            goto LAB_003a3bb4;
          }
          FUN_00394f0c(param_1,*puVar6);
        }
        pcVar4 = "sPLT out of memory";
        goto LAB_003a3bec;
      }
      FUN_00393eb8(param_1,"png_set_sPLT: invalid sPLT");
      puVar5 = puVar6;
LAB_003a3bb4:
      param_4 = param_4 + -1;
      param_3 = param_3 + 0x10;
      puVar6 = puVar5;
    } while (param_4 != 0);
  }
  return;
}

