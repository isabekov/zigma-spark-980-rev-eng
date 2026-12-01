// rea decompile_all
// name: FUN_00133260
// address: 0x133260
// body: available
// range: 0x133260-0x133567 inclusive
// range: 0x1335ce-0x1335d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1335d2 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00133440 */
/* WARNING: Removing unreachable block (ram,0x001334fe) */
/* WARNING: Removing unreachable block (ram,0x00133502) */
/* WARNING: Removing unreachable block (ram,0x00133506) */
/* WARNING: Removing unreachable block (ram,0x0013350c) */
/* WARNING: Removing unreachable block (ram,0x001334f2) */
/* WARNING: Removing unreachable block (ram,0x00133510) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00133260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,int param_10,int param_11,undefined4 *param_12)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  undefined1 *local_118;
  int local_114;
  undefined1 auStack_110 [16];
  undefined4 *local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 *local_e8;
  int local_e4;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined1 *local_b8 [2];
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar6 = *(float *)(param_10 + 0x3c);
  local_118 = auStack_110;
  FUN_0013266c(&local_118,"common/files/classifier_models/","");
  FUN_0004b9ac(&local_e8);
  if (0x7fffffffU - local_e4 < 0x12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_e8,0x3dce74);
  puVar4 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar4) {
    local_f8 = *puVar4;
    uStack_f0 = puVar2[4];
    uStack_ec = puVar2[5];
    uStack_f4 = puVar2[3];
    local_100 = &local_f8;
  }
  else {
    local_f8 = puVar2[2];
    local_100 = (undefined4 *)*puVar2;
  }
  local_fc = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  puVar2[1] = 0;
  if (local_e8 != auStack_e0) {
    operator_delete(local_e8);
  }
  puVar2 = operator_new(0xc);
  local_a0 = 0x42ff0000;
  local_68 = 0x42ff0000;
  local_78 = &local_98;
  local_74 = &local_70;
  *puVar2 = 0x4d;
  puVar2[1] = 0x73;
  local_40 = &local_60;
  puVar2[2] = 0xb3;
  local_6c = 0;
  local_70 = 0;
  local_94 = 0;
  local_98 = 0;
  local_9c = 0;
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_7c = 0;
  local_34 = 0;
  local_38 = 0;
  local_5c = 0;
  local_3c = &local_38;
  local_60 = 0;
  local_64 = 0;
  local_48 = 0;
  local_4c = 0;
  local_50 = 0;
  local_58 = 0;
  local_54 = (int *)0x0;
  local_44 = 0;
  FUN_0028297c(local_d0,param_11);
  FUN_002829f4(local_b8,&local_a0);
  local_e8 = (undefined1 *)(*(int *)(param_11 + 0xc) << 1);
  local_e4 = *(int *)(param_11 + 8) << 1;
  FUN_00344080(0,local_d0,local_b8,&local_e8);
  local_d0[0] = auStack_c8;
  FUN_0013266c(local_d0,local_100,local_fc + (int)local_100);
  local_b8[0] = auStack_b0;
  FUN_0013266c(local_b8,local_118,local_118 + local_114);
  FUN_001b9770(0,param_2,SUB84((double)fVar6,0),param_4,0x47ae147b,param_6,0,param_8,0,param_9 + 8,
               &local_a0,&local_68,7);
  if (local_b8[0] != auStack_b0) {
    operator_delete(local_b8[0]);
  }
  if (local_d0[0] != auStack_c8) {
    operator_delete(local_d0[0]);
  }
  if (local_54 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_54);
      bVar1 = (bool)hasExclusiveAccess(local_54);
    } while (!bVar1);
    *local_54 = *local_54 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar5 = (int *)param_12[5];
  if (piVar5 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(param_12);
    }
  }
  iVar3 = 0;
  param_12[8] = 0;
  param_12[7] = 0;
  param_12[6] = 0;
  param_12[4] = 0;
  if ((int)param_12[1] < 1) {
    param_12[5] = 0;
    *param_12 = local_68;
LAB_001334bc:
    if (local_64 < 3) {
      param_12[1] = local_64;
      param_12[3] = local_5c;
      param_12[2] = local_60;
      puVar4 = (undefined4 *)param_12[0xb];
      *puVar4 = *local_3c;
      puVar4[1] = local_3c[1];
      goto LAB_001334ca;
    }
  }
  else {
    puVar4 = (undefined4 *)(param_12[10] + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_12[1]);
    param_12[5] = 0;
    *param_12 = local_68;
    if ((int)param_12[1] < 3) goto LAB_001334bc;
  }
  FUN_00288510(param_12,&local_68);
LAB_001334ca:
  param_12[4] = local_58;
  param_12[6] = local_50;
  param_12[7] = local_4c;
  param_12[8] = local_48;
  param_12[5] = local_54;
  param_12[9] = local_44;
  FUN_00050150(&local_68);
  FUN_00050150(&local_a0);
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  if (local_100 != &local_f8) {
    operator_delete(local_100);
  }
  if (local_118 != auStack_110) {
    operator_delete(local_118);
  }
  return;
}

