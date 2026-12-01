// rea decompile_all
// name: FUN_003a0740
// address: 0x3a0740
// body: available
// range: 0x3a0740-0x3a0993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0990 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a0740(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  ushort *puVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *local_30;
  char local_2c;
  ushort *local_28;
  uint local_24;
  
  iVar3 = *(int *)(param_1 + 0x3e0);
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_0039faa4(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x3e0) = iVar3 + -1;
    if (iVar3 + -1 == 1) {
      FUN_00393b74(param_1,"No space in chunk cache for sPLT");
      FUN_0039faa4(param_1,param_3);
      return;
    }
  }
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 4) != 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x400);
  uVar4 = param_3 + 1;
  if (pcVar6 != (char *)0x0) {
    if (uVar4 <= *(uint *)(param_1 + 0x404)) goto LAB_003a078e;
    *(undefined4 *)(param_1 + 0x400) = 0;
    *(undefined4 *)(param_1 + 0x404) = 0;
    FUN_00394f0c(param_1,pcVar6);
  }
  pcVar6 = (char *)FUN_00394d8c(param_1,uVar4);
  if (pcVar6 == (char *)0x0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of memory");
    return;
  }
  *(char **)(param_1 + 0x400) = pcVar6;
  *(uint *)(param_1 + 0x404) = uVar4;
LAB_003a078e:
  FUN_0039f908(param_1,pcVar6,param_3);
  iVar3 = FUN_0039faa4(param_1,0);
  if (iVar3 == 0) {
    pcVar6[param_3] = '\0';
    cVar1 = *pcVar6;
    pcVar5 = pcVar6;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    if (pcVar6 + param_3 + -2 < pcVar5 + 1) {
      FUN_00393b74(param_1,"malformed sPLT chunk");
    }
    else {
      local_2c = pcVar5[1];
      if (local_2c == '\b') {
        uVar7 = 6;
      }
      else {
        uVar7 = 10;
      }
      __aeabi_uidivmod(param_3 - (int)(pcVar5 + (2 - (int)pcVar6)),uVar7);
      if (extraout_r1 == 0) {
        local_24 = __aeabi_uidiv(param_3 - (int)(pcVar5 + (2 - (int)pcVar6)),uVar7);
        if (local_24 < 0x1999999a) {
          local_28 = (ushort *)FUN_00394ed4(param_1,local_24 * 10);
          if (local_28 == (ushort *)0x0) {
            FUN_00393b74(param_1,"sPLT chunk requires too much memory");
          }
          else {
            if (0 < (int)local_24) {
              if (local_2c == '\b') {
                iVar3 = 0;
                puVar2 = local_28;
                pcVar5 = pcVar5 + 8;
                do {
                  iVar3 = iVar3 + 1;
                  *puVar2 = (ushort)(byte)pcVar5[-6];
                  puVar2[1] = (ushort)(byte)pcVar5[-5];
                  puVar2[2] = (ushort)(byte)pcVar5[-4];
                  puVar2[3] = (ushort)(byte)pcVar5[-3];
                  puVar2[4] = CONCAT11(pcVar5[-2],pcVar5[-1]);
                  puVar2 = puVar2 + 5;
                  pcVar5 = pcVar5 + 6;
                } while (iVar3 < (int)local_24);
              }
              else {
                iVar3 = 0;
                puVar2 = local_28;
                pcVar5 = pcVar5 + 0xc;
                do {
                  iVar3 = iVar3 + 1;
                  *puVar2 = CONCAT11(pcVar5[-10],pcVar5[-9]);
                  puVar2[1] = CONCAT11(pcVar5[-8],pcVar5[-7]);
                  puVar2[2] = CONCAT11(pcVar5[-6],pcVar5[-5]);
                  puVar2[3] = CONCAT11(pcVar5[-4],pcVar5[-3]);
                  puVar2[4] = CONCAT11(pcVar5[-2],pcVar5[-1]);
                  puVar2 = puVar2 + 5;
                  pcVar5 = pcVar5 + 10;
                } while (iVar3 < (int)local_24);
              }
            }
            local_30 = pcVar6;
            FUN_003a3af0(param_1,param_2,&local_30,1);
            FUN_00394f0c(param_1,local_28);
          }
        }
        else {
          FUN_00393b74(param_1,"sPLT chunk too long");
        }
      }
      else {
        FUN_00393b74(param_1,"sPLT chunk has bad length");
      }
    }
  }
  return;
}

