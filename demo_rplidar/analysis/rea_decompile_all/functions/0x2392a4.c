// rea decompile_all
// name: FUN_002392a4
// address: 0x2392a4
// body: available
// range: 0x2392a4-0x23940b inclusive
// range: 0x239430-0x239437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x239434 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002392a4(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint in_fpscr;
  double dVar6;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 *local_58;
  undefined4 **local_54;
  float local_50;
  float local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  void *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar2 = param_3[6];
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_58 = param_1;
  if (0x15555555 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar2 != 0) {
    puVar1 = operator_new(uVar2 * 0xc);
    puVar5 = local_44;
    puVar4 = local_48;
    if (local_48 != local_44) {
      do {
        if ((void *)*puVar4 != (void *)0x0) {
          operator_delete((void *)*puVar4);
        }
        puVar4 = puVar4 + 3;
      } while (puVar5 != puVar4);
      puVar5 = local_48;
    }
    if (puVar5 != (undefined4 *)0x0) {
      operator_delete(puVar5);
    }
    local_40 = puVar1 + uVar2 * 3;
    local_44 = puVar1;
  }
  iVar3 = -*param_3;
  local_48 = local_44;
  if (iVar3 <= *param_3) {
    local_54 = &local_48;
    do {
      while( true ) {
        dVar6 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        sincosf((float)(dVar6 * *(double *)(param_3 + 2)) * 0.5,&local_4c,&local_50);
        local_80 = 0;
        local_7c = 0;
        local_70 = local_4c * 0.0;
        local_78 = 0;
        local_68 = local_4c;
        local_64 = local_50;
        local_6c = local_70;
        FUN_002196b0(&local_3c,param_2,&local_80);
        if (local_44 == local_40) break;
        if (local_44 == (undefined4 *)0x0) {
          local_44 = (undefined4 *)&DAT_0000000c;
          goto LAB_00239386;
        }
        *local_44 = 0;
        local_44[1] = 0;
        local_44[2] = 0;
        *local_44 = local_3c;
        local_44[1] = local_38;
        local_44[2] = local_34;
        local_44 = local_44 + 3;
LAB_0023931e:
        iVar3 = iVar3 + 1;
        if (*param_3 < iVar3) goto LAB_0023939e;
      }
      FUN_0023915c(local_54,&local_3c);
LAB_00239386:
      if (local_3c == (void *)0x0) goto LAB_0023931e;
      operator_delete(local_3c);
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *param_3);
  }
LAB_0023939e:
  *local_58 = local_48;
  local_58[1] = local_44;
  local_58[2] = local_40;
  return;
}

