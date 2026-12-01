// rea decompile_all
// name: FUN_00055920
// address: 0x55920
// body: available
// range: 0x55920-0x55b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x55b94 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00055920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0004be1c();
  if ((iVar1 == 0) || (DAT_0048f070 != (int *)0x0)) goto LAB_0005593e;
  piVar2 = operator_new(0xca60);
  std::ios_base::ios_base((ios_base *)(piVar2 + 0x3276));
  piVar2[0x3292] = 0;
  *(undefined1 *)(piVar2 + 0x3293) = 0;
  *(undefined1 *)((int)piVar2 + 0xca4d) = 0;
  piVar2[0x3294] = 0;
  piVar2[0x3295] = 0;
  piVar2[0x3296] = 0;
  piVar2[0x3297] = 0;
  *piVar2 = (int)&DAT_00463ba4;
  piVar2[0x3276] = (int)&DAT_00463bb8;
  std::ios::init((streambuf *)(piVar2 + 0x3276));
  *piVar2 = (int)&DAT_00463bcc;
  piVar2[0x3276] = (int)&DAT_00463be0;
  std::filebuf::filebuf((filebuf *)(piVar2 + 1));
  std::ios::init((streambuf *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  *piVar2 = (int)&DAT_0045f3dc;
  piVar2[0x3276] = (int)&DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)(piVar2 + 0x23));
  piVar2[0x45] = (int)(piVar2 + 0x47);
  piVar2[0x46] = 0;
  *(undefined1 *)(piVar2 + 0x47) = 0;
  piVar2[0x23] = (int)&PTR_LAB_00027b88_1_00463b20;
  piVar2[0x214b] = 0;
  *piVar2 = (int)&DAT_0045f424;
  piVar2[0x3276] = (int)&DAT_0045f438;
  std::filebuf::filebuf((filebuf *)(piVar2 + 0x214c));
  DAT_0048f070 = piVar2;
  piVar2[0x216e] = (int)(piVar2 + 0x2170);
  piVar2[0x214c] = (int)&PTR_LAB_00027be4_1_00463b60;
  piVar2[0x216f] = 0;
  *(undefined1 *)(piVar2 + 0x2170) = 0;
  piVar2[0x3275] = 0;
  piVar2[0x2174] = -1;
  FUN_0004d808(&local_88);
  FUN_0004bec4(&local_70);
  if (local_88 == local_80) {
    local_80[0] = 0xf;
  }
  if (local_80[0] < (uint)(local_84 + local_6c)) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_00055aa8;
    puVar3 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88);
  }
  else {
LAB_00055aa8:
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,(uint)local_70);
  }
  puVar4 = puVar3 + 2;
  if ((undefined4 *)*puVar3 == puVar4) {
    local_50 = *puVar4;
    uStack_4c = puVar3[3];
    uStack_48 = puVar3[4];
    uStack_44 = puVar3[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar3[2];
    local_58 = (undefined4 *)*puVar3;
  }
  local_54 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  *puVar3 = puVar4;
  if (0x7fffffffU - local_54 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3ce9d8);
  puVar4 = puVar3 + 2;
  local_40 = (undefined4 *)*puVar3;
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar3[2];
  }
  local_3c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  puVar3[1] = 0;
  FUN_001903a0(piVar2,&local_40,0x34);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
LAB_0005593e:
  FUN_000557e0(param_1,DAT_0048f070,param_2,param_3,param_4);
  return;
}

