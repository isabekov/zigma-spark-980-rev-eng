// rea decompile_all
// name: FUN_0025d4cc
// address: 0x25d4cc
// body: available
// range: 0x25d4cc-0x25d5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25d5b4 to 0x25c080 FUN_0025c080 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d4cc(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  ushort local_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  uint local_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x10);
  local_38 = *(undefined4 **)(iVar9 + 0x60);
  *(undefined4 *)(iVar9 + 0x60) = *local_38;
  *local_38 = *(undefined4 *)(iVar9 + 0x40);
  *(undefined4 **)(iVar9 + 0x40) = local_38;
  bVar1 = *(byte *)((int)local_38 + 5);
  *(byte *)((int)local_38 + 5) = bVar1 & 0xf7;
  local_30 = *(byte *)(local_38 + 1) | 0x40;
  if (*(byte *)(iVar9 + 0x3d) - 2 < 4) {
    *(byte *)((int)local_38 + 5) = bVar1 & 0xf0 | *(byte *)(iVar9 + 0x3c) & 3;
  }
  puVar4 = (undefined4 *)FUN_002621c4(param_1,&local_38,2);
  if ((puVar4 != (undefined4 *)0x0) && ((puVar4[2] & 0xf) == 6)) {
    uVar2 = *(undefined1 *)(param_1 + 0x74);
    uVar3 = *(undefined1 *)(iVar9 + 0x3f);
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(iVar9 + 0x3f) = 0;
    uVar5 = puVar4[1];
    uVar6 = puVar4[2];
    uVar8 = puVar4[3];
    puVar10 = *(undefined4 **)(param_1 + 0xc);
    iVar11 = *(int *)(param_1 + 0x14);
    *puVar10 = *puVar4;
    puVar10[1] = uVar5;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    local_3c = *(ushort *)(iVar11 + 0x22) | 0x100;
    iVar12 = *(int *)(param_1 + 0x20);
    puVar10[4] = local_38;
    puVar10[5] = uStack_34;
    puVar10[6] = local_30;
    puVar10[7] = uStack_2c;
    *(undefined4 **)(param_1 + 0xc) = puVar10 + 8;
    *(ushort *)(iVar11 + 0x22) = local_3c;
    iVar11 = FUN_0025caa0(param_1,&LAB_0025d62c_1,0,(int)puVar10 - iVar12,0);
    *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) =
         *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 0xfeff;
    *(undefined1 *)(param_1 + 0x74) = uVar2;
    *(undefined1 *)(iVar9 + 0x3f) = uVar3;
    if (iVar11 != 0 && param_2 != 0) {
      if (iVar11 == 2) {
        if ((*(uint *)(*(int *)(param_1 + 0xc) + -8) & 0xf) == 4) {
          pcVar7 = (char *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0x10);
        }
        else {
          pcVar7 = "no message";
        }
        FUN_0025ecc0(param_1,"error in __gc metamethod (%s)",pcVar7);
        iVar11 = 5;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0025c080(param_1,iVar11);
    }
  }
  return;
}

