// rea decompile_all
// name: FUN_00260dfc
// address: 0x260dfc
// body: available
// range: 0x260dfc-0x260f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x260f2e to 0x25efd4 FUN_0025efd4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00260dfc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 local_c2;
  undefined4 local_c0 [2];
  undefined4 local_b8 [2];
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  int *local_a4;
  undefined1 *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 auStack_78 [16];
  int local_68;
  int *local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = FUN_0025d1cc(param_1,1);
  piVar4 = *(int **)(param_1 + 0xc);
  piVar4[2] = 0x46;
  *piVar4 = iVar1;
  FUN_0025c34c(param_1);
  local_38 = FUN_002619a4(param_1);
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  *puVar5 = local_38;
  puVar5[2] = 0x45;
  FUN_0025c34c(param_1);
  iVar2 = FUN_0025d2ec(param_1);
  *(int *)(iVar1 + 0xc) = iVar2;
  local_a8 = iVar2;
  uVar3 = FUN_00261628(param_1,param_5);
  *(undefined4 *)(iVar2 + 0x48) = uVar3;
  uVar3 = *(undefined4 *)(local_a8 + 0x48);
  *(undefined4 *)(param_4 + 0x1c) = 0;
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  local_3c = param_3;
  local_34 = param_4;
  FUN_00268494(param_1,auStack_78,param_2,uVar3,param_6);
  local_7c = 0;
  local_7d = 0;
  local_7e = 0;
  local_84 = *(undefined4 *)(local_34 + 4);
  local_a4 = local_48;
  local_90 = 0xffffffff;
  local_98 = 0;
  local_94 = 0;
  local_8c = 0;
  local_88 = 0;
  local_80 = 0;
  *(undefined4 *)(local_a8 + 0x48) = local_30;
  *(undefined1 *)(local_a8 + 8) = 2;
  local_cc = *(undefined4 *)(local_34 + 0x1c);
  local_c8 = *(undefined4 *)(local_34 + 0x10);
  local_9c = &local_d0;
  local_d0 = 0;
  local_c2 = 0;
  local_c4 = 0;
  local_c3 = 0;
  *(undefined1 *)(local_a8 + 7) = 1;
  local_b0 = 0xffffffff;
  local_ac = 0xffffffff;
  local_c0[0] = 8;
  local_b8[0] = 0;
  local_a0 = auStack_78;
  local_48 = &local_a8;
  FUN_0025f25c(&local_a8,local_2c,local_c0,local_b8);
  FUN_002684dc(auStack_78);
  FUN_002600a4(auStack_78);
  if (local_68 != 0x121) {
                    /* WARNING: Subroutine does not return */
    FUN_0025efd4(auStack_78);
  }
  FUN_0025f838(&local_48,local_44);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return iVar1;
}

