// rea decompile_all
// name: FUN_003a18ac
// address: 0x3a18ac
// body: available
// range: 0x3a18ac-0x3a1ac5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1ac2 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a18ac(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  int local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  
  iVar4 = *(int *)(param_1 + 0x3e0);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      FUN_0039faa4(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar4 + -1;
    if (iVar4 + -1 == 1) {
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"no space in chunk cache");
      return;
    }
  }
  uVar5 = *(uint *)(param_1 + 0x1bc);
  if (-1 < (int)(uVar5 << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  pcVar7 = *(char **)(param_1 + 0x400);
  if ((int)(uVar5 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x1bc) = uVar5 | 8;
  }
  uVar5 = param_3 + 1;
  if (pcVar7 == (char *)0x0) {
LAB_003a1966:
    pcVar7 = (char *)FUN_00394d8c(param_1,uVar5);
    if (pcVar7 == (char *)0x0) {
      FUN_00393db4(param_1,"insufficient memory to read chunk");
      FUN_0039faa4(param_1,param_3);
      FUN_00393eec(param_1,"out of memory");
      return;
    }
    *(char **)(param_1 + 0x400) = pcVar7;
    *(uint *)(param_1 + 0x404) = uVar5;
  }
  else if (*(uint *)(param_1 + 0x404) < uVar5) {
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pcVar7);
    goto LAB_003a1966;
  }
  FUN_0039f908(param_1,pcVar7,param_3);
  iVar4 = FUN_0039faa4(param_1,0);
  if (iVar4 != 0) {
    return;
  }
  if (param_3 == 0) {
    pcVar3 = "bad keyword";
  }
  else {
    pcVar3 = "bad keyword";
    if (*pcVar7 != '\0') {
      uVar5 = 0;
      pcVar3 = pcVar7;
      while ((param_3 != uVar5 + 1 && (pcVar3 = pcVar3 + 1, *pcVar3 != '\0'))) {
        uVar5 = uVar5 + 1;
      }
      if (0x4e < uVar5) {
        FUN_00393eec(param_1,"bad keyword");
        return;
      }
      if (param_3 < uVar5 + 6) {
        FUN_00393eec(param_1,"truncated");
        return;
      }
      cVar1 = pcVar7[uVar5 + 2];
      if (cVar1 != '\0') {
        if (cVar1 != '\x01') {
          pcVar3 = "bad compression info";
          goto LAB_003a1948;
        }
        if (pcVar7[uVar5 + 3] != '\0') {
          pcVar3 = "bad compression info";
          goto LAB_003a1948;
        }
      }
      uVar5 = uVar5 + 4;
      local_40 = 0;
      uVar8 = uVar5;
      if (uVar5 < param_3) {
        cVar2 = pcVar7[uVar5];
        pcVar3 = pcVar7 + uVar5;
        while (cVar2 != '\0') {
          uVar8 = uVar8 + 1;
          if (param_3 == uVar8) break;
          pcVar3 = pcVar3 + 1;
          cVar2 = *pcVar3;
        }
      }
      uVar8 = uVar8 + 1;
      uVar6 = uVar8;
      if ((uVar8 < param_3) && (pcVar3 = pcVar7 + uVar8, pcVar7[uVar8] != '\0')) {
        do {
          uVar6 = uVar6 + 1;
          if (param_3 <= uVar6) break;
          pcVar3 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
      }
      uVar6 = uVar6 + 1;
      bVar9 = param_3 == uVar6;
      if (uVar6 <= param_3) {
        bVar9 = cVar1 == '\0';
      }
      if (bVar9) {
        local_40 = param_3 - uVar6;
        local_34 = pcVar7 + uVar6;
        local_3c = 2;
        pcVar7[param_3] = '\0';
      }
      else {
        if (cVar1 == '\0' || param_3 <= uVar6) {
          pcVar3 = "truncated";
          goto LAB_003a1948;
        }
        local_40 = -1;
        iVar4 = FUN_0039f630(param_1,param_3,uVar6,&local_40);
        if (iVar4 == 1) {
          pcVar7 = *(char **)(param_1 + 0x400);
        }
        else {
          pcVar3 = *(char **)(param_1 + 0x1e4);
          if (pcVar3 != (char *)0x0) goto LAB_003a1948;
        }
        local_34 = pcVar7 + uVar6;
        local_34[local_40] = '\0';
        local_3c = 1;
      }
      local_28 = pcVar7 + uVar5;
      local_24 = pcVar7 + uVar8;
      local_2c = local_40;
      local_30 = 0;
      local_38 = pcVar7;
      iVar4 = FUN_003a374c(param_1,param_2,&local_3c,1);
      if (iVar4 == 0) {
        return;
      }
      pcVar3 = "insufficient memory";
    }
  }
LAB_003a1948:
  FUN_00393eec(param_1,pcVar3);
  return;
}

