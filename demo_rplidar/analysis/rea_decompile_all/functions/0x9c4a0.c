// rea decompile_all
// name: FUN_0009c4a0
// address: 0x9c4a0
// body: available
// range: 0x9c4a0-0x9c62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9c55e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009c4a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *__src;
  uint uVar4;
  undefined4 *puVar5;
  uint local_48;
  uint *local_44;
  uint local_40;
  uint local_3c [4];
  undefined4 local_2c [2];
  
  if ((char)param_1[1] == '\0') {
    puVar5 = (undefined4 *)param_2[1];
    for (puVar2 = (undefined4 *)*param_2; puVar2 != puVar5; puVar2 = puVar2 + 7) {
      FUN_0009c33c(puVar2[6],param_1,*puVar2);
    }
  }
  else {
    if (*(char *)((int)param_1 + 5) == '\0') {
      *(undefined1 *)((int)param_1 + 5) = 1;
      iVar1 = dlopen("./libconfig.so");
      *param_1 = iVar1;
      if (iVar1 == 0) {
        puts("dlopen config failed");
        return;
      }
      iVar1 = dlsym(iVar1,"factory_config_init");
      param_1[2] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_get");
      param_1[3] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_set");
      param_1[4] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_sync");
      param_1[7] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_free");
      param_1[8] = iVar1;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])();
      }
    }
    else if (*param_1 == 0) {
      return;
    }
    if (param_1[4] != 0) {
      puVar2 = (undefined4 *)*param_2;
      puVar5 = (undefined4 *)param_2[1];
      if (puVar2 != puVar5) {
        uVar4 = puVar2[1];
        __src = (undefined1 *)*puVar2;
        if (__src != (undefined1 *)-uVar4 && __src == (undefined1 *)0x0) {
LAB_0009c55a:
          local_44 = local_3c;
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_48 = uVar4;
        if (0xf < uVar4) goto LAB_0009c5f8;
        do {
          puVar3 = puVar2;
          if (local_48 == 1) {
            local_3c[0] = CONCAT31(local_3c[0]._1_3_,*__src);
            local_44 = local_3c;
          }
          else {
            local_44 = local_3c;
            if (local_48 != 0) {
              uVar4 = local_48;
              goto LAB_0009c608;
            }
          }
          while( true ) {
            *(undefined1 *)((int)local_44 + local_48) = 0;
            local_2c[0] = puVar3[6];
            local_40 = local_48;
            (*(code *)param_1[4])("hoslam",local_44,local_2c,4);
            if (local_44 != local_3c) {
              operator_delete(local_44);
            }
            puVar2 = puVar3 + 7;
            if (puVar5 == puVar2) goto LAB_0009c562;
            uVar4 = puVar3[8];
            __src = (undefined1 *)puVar3[7];
            if (__src != (undefined1 *)-uVar4 && __src == (undefined1 *)0x0) goto LAB_0009c55a;
            local_48 = uVar4;
            if (uVar4 < 0x10) break;
LAB_0009c5f8:
            uVar4 = local_48;
            local_44 = local_3c;
            local_44 = (uint *)std::__cxx11::string::_M_create((uint *)&local_44,(uint)&local_48);
            local_3c[0] = local_48;
LAB_0009c608:
            memcpy(local_44,__src,uVar4);
            puVar3 = puVar2;
          }
        } while( true );
      }
LAB_0009c562:
      if ((code *)param_1[7] != (code *)0x0) {
        (*(code *)param_1[7])();
        return;
      }
    }
  }
  return;
}

