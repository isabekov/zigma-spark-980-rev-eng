// rea decompile_all
// name: FUN_0016db0c
// address: 0x16db0c
// body: available
// range: 0x16db0c-0x16df49 inclusive
// range: 0x16df5a-0x16df61 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16df46 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16df5e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0016db0c(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint *local_c4;
  undefined1 auStack_b8 [8];
  uint *local_b0;
  int local_ac;
  uint local_a8 [4];
  uint *local_98;
  int local_94;
  uint local_90 [4];
  undefined4 *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  pcVar5 = (char *)(param_1 + 0x25);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[10] = 0;
  *param_1 = &DAT_004644d4;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x1c] = param_1 + 0x1c;
  param_1[0x1d] = param_1 + 0x1c;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  std::ios_base::ios_base((ios_base *)(param_1 + 0x329b));
  param_1[0x32b7] = 0;
  *(undefined1 *)(param_1 + 0x32b8) = 0;
  *(undefined1 *)((int)param_1 + 0xcae1) = 0;
  param_1[0x32b9] = 0;
  param_1[0x32ba] = 0;
  param_1[0x32bb] = 0;
  param_1[0x32bc] = 0;
  param_1[0x25] = &DAT_00463ba4;
  param_1[0x329b] = &DAT_00463bb8;
  std::ios::init((streambuf *)(param_1 + 0x329b));
  param_1[0x25] = &DAT_00463bcc;
  param_1[0x329b] = &DAT_00463be0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x26));
  std::ios::init((streambuf *)(pcVar5 + *(int *)(param_1[0x25] + -0xc)));
  param_1[0x25] = &DAT_0045f3dc;
  param_1[0x329b] = &DAT_0045f3f0;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x48));
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x48] = &PTR_LAB_00027b88_1_00463b20;
  param_1[0x6a] = param_1 + 0x6c;
  param_1[0x2170] = 0;
  param_1[0x25] = &DAT_0045f424;
  param_1[0x329b] = &DAT_0045f438;
  std::filebuf::filebuf((filebuf *)(param_1 + 0x2171));
  param_1[0x2171] = &PTR_LAB_00027be4_1_00463b60;
  param_1[0x2193] = param_1 + 0x2195;
  param_1[0x2194] = 0;
  *(undefined1 *)(param_1 + 0x2195) = 0;
  param_1[0x329a] = 0;
  param_1[0x2199] = 0xffffffff;
  param_1[0x32bd] = 0;
  param_1[0x32be] = 0;
  param_1[0x32bf] = 0;
  param_1[0x32c0] = 0;
  param_1[0x32c1] = 0;
  param_1[0x32c2] = 0;
  param_1[0x32c5] = 0;
  param_1[0x32c9] = 0;
  param_1[0x32cb] = 0;
  param_1[0x32cc] = 0;
  param_1[0x32cd] = 0;
  param_1[0x32ce] = 0;
  param_1[0x32cf] = 0;
  param_1[0x32d0] = 0;
  param_1[0x32d1] = 0;
  param_1[0x32d2] = 0;
  param_1[0x32d3] = 0;
  param_1[0x32d4] = 0;
  bVar1 = FUN_0004badc("HOSLAM_SAVE_LASER",0);
  bVar2 = FUN_0004be1c();
  if ((bVar1 & bVar2) == 0) goto LAB_0016dd08;
  FUN_0004d808(&local_98);
  FUN_0004bec4(&local_b0);
  if (local_98 == local_90) {
    local_90[0] = 0xf;
  }
  if (local_90[0] < (uint)(local_94 + local_ac)) {
    if (local_b0 == local_a8) {
      local_a8[0] = 0xf;
    }
    if (local_a8[0] < (uint)(local_94 + local_ac)) goto LAB_0016dda6;
    puVar4 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_b0,0,(char *)0x0,(uint)local_98);
  }
  else {
LAB_0016dda6:
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_98,(uint)local_b0);
  }
  local_c4 = local_a8;
  puVar7 = puVar4 + 2;
  if ((undefined4 *)*puVar4 == puVar7) {
    local_78 = *puVar7;
    uStack_74 = puVar4[3];
    uStack_70 = puVar4[4];
    uStack_6c = puVar4[5];
    local_80 = &local_78;
  }
  else {
    local_78 = puVar4[2];
    local_80 = (undefined4 *)*puVar4;
  }
  local_7c = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[1] = 0;
  *puVar4 = puVar7;
  if (0x7fffffffU - local_7c < 8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_80,0x3cc698);
  pcVar8 = (char *)(puVar4 + 2);
  local_68 = (char *)*puVar4;
  if (local_68 == pcVar8) {
    local_60 = *(undefined4 *)pcVar8;
    uStack_5c = puVar4[3];
    uStack_58 = puVar4[4];
    uStack_54 = puVar4[5];
    local_68 = (char *)&local_60;
  }
  else {
    local_60 = puVar4[2];
  }
  local_64 = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = pcVar8;
  puVar4[1] = 0;
  FUN_0024f8a8(auStack_b8,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",0x178);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_b8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"laser filename=",0xf);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,local_68,local_64);
  FUN_0024ff84(auStack_b8);
  FUN_001903a0(pcVar5,&local_68,0x34);
  if (param_1[0x32a0] == 0) {
    memset(&local_50,0,0x28);
    local_50 = 0x736c6d61;
    local_4c = 1;
    std::ostream::write(pcVar5,(int)&local_50);
  }
  if (local_68 != (char *)&local_60) {
    operator_delete(local_68);
  }
  if (local_80 != &local_78) {
    operator_delete(local_80);
  }
  if (local_b0 != local_c4) {
    operator_delete(local_b0);
  }
  if (local_98 != local_90) {
    operator_delete(local_98);
  }
LAB_0016dd08:
  *param_1 = &PTR_LAB_0016d6a8_1_00462620;
  FUN_0024f8a8(&local_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/vrep_serial_adapter.cc",
               0x15);
  poVar3 = (ostream *)FUN_0024ffcc(&local_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"hello laser Vrep Serial...",0x1a);
  piVar6 = *(int **)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x7c);
  if (piVar6 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar6[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar6 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar6 + 0x18))(piVar6,10);
    }
  }
  std::ostream::put((char)poVar3);
  std::ostream::flush();
  FUN_0024ff84(&local_50);
  uVar9 = FUN_0004be44();
  *(undefined8 *)(param_1 + 0x32d6) = uVar9;
  return param_1;
}

