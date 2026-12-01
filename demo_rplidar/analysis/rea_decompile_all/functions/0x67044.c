// rea decompile_all
// name: FUN_00067044
// address: 0x67044
// body: available
// range: 0x67044-0x6721f inclusive
// range: 0x6723e-0x67241 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x67218 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6721c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6723e to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00067044(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined1 *param_6,undefined4 param_7,uint param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_8d;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined1 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_54 = *(undefined4 *)(param_1 + 0xec0);
  uStack_50 = *(undefined4 *)(param_1 + 0xec4);
  uStack_4c = *(undefined4 *)(param_1 + 0xec8);
  uStack_48 = *(undefined4 *)(param_1 + 0xecc);
  local_88 = *param_2;
  local_84 = param_2[1];
  local_7c = param_3[1];
  local_80 = *param_3;
  local_40 = 0;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_78 = (undefined4 *)0x0;
  local_74 = (undefined4 *)0x0;
  local_70 = 0;
  local_2c = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = 0;
  local_8c = param_8;
  if (*(int *)(param_1 + 0xfd4) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  uVar1 = (**(code **)(param_1 + 0xfd8))
                    (param_1 + 0xfcc,&local_88,&local_80,&local_78,param_5,&local_8d,param_7,
                     &local_44,&local_54,&local_8c);
  uVar7 = (int)local_74 - (int)local_78;
  puVar2 = (undefined4 *)((int)uVar7 >> 3);
  puVar4 = local_78;
  if (0 < (int)puVar2) {
    do {
      puVar5 = puVar4 + 2;
      *param_4 = *puVar4;
      param_4[1] = puVar4[1];
      puVar4 = puVar5;
      param_4 = param_4 + 2;
    } while (local_74 != puVar5);
  }
  puVar4 = (undefined4 *)((uint)(puVar2 != (undefined4 *)0x0) & param_8 >> 0xe);
  if (puVar4 == (undefined4 *)0x0) {
    if ((-1 < (int)(param_8 << 0x1e)) || (*param_5 < 2)) goto LAB_0006710e;
    iVar6 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      local_5c = puVar4;
      local_60 = puVar4;
      local_58 = puVar4;
      if (&DAT_1fffffff < puVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = operator_new(uVar7);
      iVar6 = (int)local_74 - (int)local_78 >> 3;
    }
    local_58 = (undefined4 *)((int)puVar2 + uVar7);
    local_5c = puVar2;
    if (local_74 != local_78) {
      puVar4 = puVar2;
      puVar5 = local_78;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = puVar5[1];
          *puVar4 = *puVar5;
          puVar4[1] = uVar3;
        }
        puVar5 = puVar5 + 2;
        puVar4 = puVar4 + 2;
      } while (local_74 != puVar5);
      local_5c = (undefined4 *)
                 ((int)puVar2 + ((int)local_74 - (int)(local_78 + 2) & 0xfffffff8U) + 8);
    }
    local_60 = puVar2;
    FUN_000cd450(&local_60,iVar6);
    puVar2 = local_60;
  }
  else {
    local_6c = (undefined4 *)0x0;
    local_68 = (undefined4 *)0x0;
    local_64 = (undefined1 *)0x0;
    iVar6 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if (&DAT_1fffffff < puVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar2 = operator_new(uVar7);
      iVar6 = (int)local_74 - (int)local_78 >> 3;
    }
    local_64 = (undefined1 *)((int)puVar2 + uVar7);
    local_68 = puVar2;
    if (local_74 != local_78) {
      puVar4 = puVar2;
      puVar5 = local_78;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          uVar3 = puVar5[1];
          *puVar4 = *puVar5;
          puVar4[1] = uVar3;
        }
        puVar5 = puVar5 + 2;
        puVar4 = puVar4 + 2;
      } while (local_74 != puVar5);
      local_68 = (undefined4 *)
                 ((int)puVar2 + ((int)local_74 - (int)(local_78 + 2) & 0xfffffff8U) + 8);
    }
    local_6c = puVar2;
    FUN_000cd450(&local_6c,iVar6);
    puVar2 = local_6c;
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
LAB_0006710e:
  *param_6 = local_8d;
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  if (local_78 != (undefined4 *)0x0) {
    operator_delete(local_78);
  }
  return uVar1;
}

