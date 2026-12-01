// rea decompile_all
// name: FUN_003a3dd4
// address: 0x3a3dd4
// body: available
// range: 0x3a3dd4-0x3a3f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a3ef0 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a3f26 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a3f74 to 0x393eb8 FUN_00393eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3dd4(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *__dest;
  
  if (param_1 == 0) {
    return;
  }
  if (3 < param_2) {
    FUN_00393eb8(param_1,"png_set_keep_unknown_chunks: invalid keep",param_3,param_4);
    return;
  }
  if (param_4 < 1) {
    *(uint *)(param_1 + 0x39c) = param_2;
    if (param_4 == 0) {
      return;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x3a4);
    iVar7 = *(int *)(param_1 + 0x3a0);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = 0x11;
      param_3 = (undefined4 *)&UNK_004166dc;
      goto LAB_003a3e08;
    }
    if (param_2 == 0) goto LAB_003a3ede;
    iVar1 = 0x11;
    __dest = (undefined4 *)FUN_00394e7c(param_1,0x55);
    param_3 = (undefined4 *)&UNK_004166dc;
    iVar7 = 0;
LAB_003a3e1c:
    if (__dest == (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x3a4);
      iVar1 = 0;
    }
    else {
      if (iVar1 != 0) {
LAB_003a3e26:
        puVar2 = (undefined4 *)((int)param_3 + iVar1 * 5);
        do {
          puVar4 = __dest;
          if (iVar7 != 0) {
            do {
              iVar1 = memcmp(puVar4,param_3,4);
              if (iVar1 == 0) {
                *(char *)(puVar4 + 1) = (char)param_2;
                goto LAB_003a3e54;
              }
              puVar4 = (undefined4 *)((int)puVar4 + 5);
            } while ((undefined4 *)(iVar7 * 5 + (int)__dest) != puVar4);
          }
          if (param_2 != 0) {
            uVar5 = *param_3;
            iVar7 = iVar7 + 1;
            *(char *)(puVar4 + 1) = (char)param_2;
            *puVar4 = uVar5;
          }
LAB_003a3e54:
          param_3 = (undefined4 *)((int)param_3 + 5);
        } while (puVar2 != param_3);
      }
      puVar2 = __dest;
      if (iVar7 != 0) {
        iVar6 = iVar7 << 2;
        goto LAB_003a3e5e;
      }
LAB_003a3ec2:
      if (*(undefined4 **)(param_1 + 0x3a4) == puVar2) {
        *(undefined4 *)(param_1 + 0x3a0) = 0;
        __dest = (undefined4 *)0x0;
        goto LAB_003a3e9a;
      }
      __dest = (undefined4 *)0x0;
      FUN_00394f0c(param_1,puVar2);
      iVar1 = 0;
      puVar2 = *(undefined4 **)(param_1 + 0x3a4);
    }
  }
  else {
    if (param_3 == (undefined4 *)0x0) {
      FUN_00393eb8(param_1,"png_set_keep_unknown_chunks: no chunk list",0,param_4);
      return;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x3a4);
    iVar7 = *(int *)(param_1 + 0x3a0);
    iVar1 = param_4;
    if (puVar2 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
LAB_003a3e08:
    if (0x33333333 < (uint)(iVar7 + iVar1)) {
      FUN_00393eb8(param_1,"png_set_keep_unknown_chunks: too many chunks",puVar2,param_4);
      return;
    }
    if (param_2 == 0) {
      __dest = puVar2;
      if (iVar7 != 0) goto LAB_003a3e1c;
LAB_003a3ede:
      iVar1 = 0;
      __dest = (undefined4 *)0x0;
    }
    else {
      __dest = (undefined4 *)FUN_00394e7c(param_1,(iVar7 + iVar1) * 5);
      if (iVar7 == 0) goto LAB_003a3e1c;
      iVar6 = iVar7 * 4;
      memcpy(__dest,*(void **)(param_1 + 0x3a4),iVar7 * 5);
      if (iVar1 != 0) goto LAB_003a3e26;
LAB_003a3e5e:
      iVar1 = 0;
      puVar2 = __dest;
      puVar4 = __dest;
      do {
        puVar3 = puVar2;
        if (*(char *)(puVar4 + 1) != '\0') {
          iVar1 = iVar1 + 1;
          puVar3 = (undefined4 *)((int)puVar2 + 5);
          if (puVar2 != puVar4) {
            *puVar2 = *puVar4;
            *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar4 + 1);
            puVar3 = (undefined4 *)((int)puVar2 + 5);
          }
        }
        puVar4 = (undefined4 *)((int)puVar4 + 5);
        puVar2 = puVar3;
      } while ((undefined4 *)(iVar6 + iVar7 + (int)__dest) != puVar4);
      puVar2 = __dest;
      if (iVar1 == 0) goto LAB_003a3ec2;
      puVar2 = *(undefined4 **)(param_1 + 0x3a4);
    }
  }
  *(int *)(param_1 + 0x3a0) = iVar1;
  if (__dest == puVar2) {
    return;
  }
LAB_003a3e9a:
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00394f0c(param_1);
  }
  *(undefined4 **)(param_1 + 0x3a4) = __dest;
  return;
}

