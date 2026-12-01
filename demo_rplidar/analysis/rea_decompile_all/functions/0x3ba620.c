// rea decompile_all
// name: FUN_003ba620
// address: 0x3ba620
// body: available
// range: 0x3ba620-0x3ba7b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ba76a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003ba620(uint *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  size_t __n;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  char *__s;
  uint *puVar6;
  uint uVar7;
  undefined1 *__src;
  char *pcVar8;
  uint local_1c;
  
  uVar5 = *(uint *)(param_2 + 4);
  if (uVar5 == 2) {
    pcVar8 = *(char **)param_2;
    if ((*pcVar8 == '/') && (pcVar8[1] == '/')) {
      __s = pcVar8;
    }
    else {
      __s = pcVar8 + 1;
      uVar7 = 1;
      if (pcVar8[1] != '/') goto LAB_003ba638;
LAB_003ba66e:
      pcVar4 = __s;
      uVar5 = uVar7;
      while( true ) {
        pcVar4 = pcVar4 + -1;
        if (*pcVar4 != '/') break;
        if (uVar5 - 1 == 0) goto LAB_003ba6da;
        uVar5 = uVar5 - 1;
      }
      if (uVar5 != 0) {
        if ((((uVar5 < 3) || (*pcVar8 != '/')) || (pcVar8[1] != '/')) ||
           (uVar3 = std::__cxx11::string::find_first_of(param_2,0x3dbdb4,2), uVar3 != uVar5)) {
          puVar2 = (undefined4 *)FUN_003ba5bc();
          puVar6 = param_1 + 2;
          uVar5 = puVar2[1];
          *param_1 = (uint)puVar6;
          __src = (undefined1 *)*puVar2;
          if (__src == (undefined1 *)-uVar5 || __src != (undefined1 *)0x0) {
            local_1c = uVar5;
            if (uVar5 < 0x10) {
              if (uVar5 == 1) {
                *(undefined1 *)(param_1 + 2) = *__src;
                goto LAB_003ba6c0;
              }
              if (uVar5 == 0) goto LAB_003ba6c0;
            }
            else {
              puVar6 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_1c);
              *param_1 = (uint)puVar6;
              param_1[2] = local_1c;
            }
            memcpy(puVar6,__src,uVar5);
            puVar6 = (uint *)*param_1;
            uVar5 = local_1c;
LAB_003ba6c0:
            param_1[1] = uVar5;
            *(undefined1 *)((int)puVar6 + uVar5) = 0;
            return param_1;
          }
          goto LAB_003ba766;
        }
        pcVar8 = *(char **)param_2;
LAB_003ba75a:
        __s = pcVar8 + uVar7;
        goto LAB_003ba75c;
      }
    }
LAB_003ba6da:
    *param_1 = (uint)(param_1 + 2);
  }
  else {
    uVar7 = 0xffffffff;
    if (uVar5 != 0) {
      pcVar8 = *(char **)param_2;
      uVar7 = uVar5 - 1;
      __s = pcVar8 + uVar7;
      if (pcVar8[uVar7] == '/') {
        if (1 < uVar5) goto LAB_003ba66e;
        goto LAB_003ba6da;
      }
    }
LAB_003ba638:
    iVar1 = std::__cxx11::string::find_last_of(param_2,0x3dbdb4,uVar7);
    pcVar8 = *(char **)param_2;
    __s = pcVar8;
    if (iVar1 != -1) {
      if ((iVar1 != 1) || (*pcVar8 != '/')) {
        uVar7 = iVar1 + 1;
        if (*(int *)(param_2 + 4) == 0) goto LAB_003ba75a;
        __s = pcVar8 + uVar7;
        if (pcVar8[uVar7] == '/') goto LAB_003ba66e;
      }
      goto LAB_003ba6da;
    }
LAB_003ba75c:
    *param_1 = (uint)(param_1 + 2);
    if (__s == (char *)0x0) {
LAB_003ba766:
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
  }
  puVar6 = param_1 + 2;
  __n = strlen(__s);
  local_1c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)puVar6 = *__s;
      goto LAB_003ba6f8;
    }
    if (__n == 0) goto LAB_003ba6f8;
  }
  else {
    puVar6 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_1c);
    *param_1 = (uint)puVar6;
    param_1[2] = local_1c;
  }
  memcpy(puVar6,__s,__n);
  puVar6 = (uint *)*param_1;
  __n = local_1c;
LAB_003ba6f8:
  param_1[1] = __n;
  *(undefined1 *)((int)puVar6 + __n) = 0;
  return param_1;
}

