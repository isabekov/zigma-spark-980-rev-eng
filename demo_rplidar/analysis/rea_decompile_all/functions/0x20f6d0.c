// rea decompile_all
// name: FUN_0020f6d0
// address: 0x20f6d0
// body: available
// range: 0x20f6d0-0x20f925 inclusive
// range: 0x20f94e-0x20f95f inclusive
// range: 0x20f986-0x20f993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20f7b4 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20f95c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020f6d0(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *__src;
  undefined4 *puVar15;
  void *pvVar16;
  undefined4 *local_4c;
  uint local_40;
  uint local_2c [2];
  
  puVar11 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar13 - (int)puVar11;
  iVar3 = iVar4 >> 3;
  uVar5 = iVar3 * -0x3e7063e7;
  if (uVar5 == 0) {
    local_40 = 0x148;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0xc7ce0c < (uint)(iVar3 * -0x7ce0c7ce))) {
    local_40 = 0xffffff60;
  }
  else {
    if (iVar3 * -0x7ce0c7ce == 0) {
      local_4c = (undefined4 *)0x0;
      local_40 = 0;
      goto LAB_0020f722;
    }
    local_40 = iVar3 * 0x10;
  }
  local_4c = operator_new(local_40);
  puVar11 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar13 - (int)puVar11;
LAB_0020f722:
  puVar6 = (undefined4 *)((int)local_4c + iVar4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar13 = (undefined4 *)param_2[1];
    puVar11 = (undefined4 *)*param_2;
    *(undefined4 *)((int)local_4c + iVar4) = 0;
    puVar6[1] = 0;
    uVar8 = (int)puVar13 - (int)puVar11;
    puVar6[2] = 0;
    uVar5 = ((int)uVar8 >> 2) * -0x49249249;
    if (uVar5 == 0) {
      puVar1 = (uint *)0x0;
    }
    else {
      if (0x9249249 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar1 = operator_new(uVar8);
      puVar11 = (undefined4 *)*param_2;
      puVar13 = (undefined4 *)param_2[1];
    }
    *puVar6 = puVar1;
    puVar6[2] = uVar8 + (int)puVar1;
    puVar6[1] = puVar1;
    if (puVar13 != puVar11) {
      puVar9 = puVar1 + 2;
      do {
        if (puVar1 != (uint *)0x0) {
          uVar5 = puVar11[1];
          puVar9[-2] = (uint)puVar9;
          __src = (undefined1 *)*puVar11;
          if (__src != (undefined1 *)-uVar5 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          local_2c[0] = uVar5;
          if (uVar5 < 0x10) {
            puVar2 = puVar9;
            if (uVar5 == 1) {
              *(undefined1 *)puVar9 = *__src;
            }
            else if (uVar5 != 0) {
              goto LAB_0020f8d4;
            }
          }
          else {
            puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_2c);
            puVar9[-2] = (uint)puVar2;
            *puVar9 = local_2c[0];
LAB_0020f8d4:
            memcpy(puVar2,__src,uVar5);
            puVar2 = (uint *)puVar9[-2];
          }
          puVar9[-1] = local_2c[0];
          *(undefined1 *)((int)puVar2 + local_2c[0]) = 0;
          puVar9[4] = puVar11[6];
        }
        puVar11 = puVar11 + 7;
        puVar1 = puVar1 + 7;
        puVar9 = puVar9 + 7;
      } while (puVar13 != puVar11);
    }
    puVar6[1] = puVar1;
    memcpy(puVar6 + 4,param_2 + 4,0x138);
    puVar11 = (undefined4 *)*param_1;
    puVar13 = (undefined4 *)param_1[1];
  }
  if (puVar11 == puVar13) {
    puVar6 = local_4c + 0x52;
  }
  else {
    puVar6 = local_4c;
    puVar14 = puVar11;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        *puVar6 = *puVar14;
        *puVar14 = 0;
        uVar7 = puVar6[1];
        puVar6[1] = puVar14[1];
        puVar14[1] = uVar7;
        uVar7 = puVar6[2];
        puVar6[2] = puVar14[2];
        puVar14[2] = uVar7;
        memcpy(puVar6 + 4,puVar14 + 4,0x138);
      }
      puVar14 = puVar14 + 0x52;
      puVar6 = puVar6 + 0x52;
    } while (puVar14 != puVar13);
    puVar15 = puVar11 + 1;
    puVar6 = local_4c +
             (((uint)((int)puVar14 - (int)(puVar11 + 0x52)) >> 3) * 0x18f9c19 & 0x1fffffff) * 0x52 +
             0xa4;
    puVar13 = puVar11 + 0x52;
    while( true ) {
      pvVar16 = (void *)puVar11[1];
      pvVar10 = (void *)puVar15[-1];
      if (pvVar10 != pvVar16) {
        pvVar12 = (void *)((int)pvVar10 + 8);
        do {
          if (pvVar12 != *(void **)((int)pvVar12 + -8)) {
            operator_delete(*(void **)((int)pvVar12 + -8));
          }
          pvVar10 = (void *)((int)pvVar10 + 0x1c);
          pvVar12 = (void *)((int)pvVar12 + 0x1c);
        } while (pvVar16 != pvVar10);
        pvVar16 = (void *)puVar15[-1];
      }
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      puVar15 = puVar15 + 0x52;
      if (puVar13 == puVar14) break;
      puVar11 = puVar13;
      puVar13 = puVar13 + 0x52;
    }
    puVar13 = (undefined4 *)*param_1;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  param_1[1] = puVar6;
  *param_1 = local_4c;
  param_1[2] = local_40 + (int)local_4c;
  return;
}

