// rea decompile_all
// name: FUN_00049434
// address: 0x49434
// body: available
// range: 0x49434-0x4987d inclusive
// range: 0x498a0-0x498a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4987a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498a4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00049434(int param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *extraout_r12;
  undefined4 *puVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *puStack_cb00;
  undefined4 local_caf8;
  undefined4 uStack_caf4;
  undefined4 uStack_caf0;
  undefined4 uStack_caec;
  undefined1 *apuStack_cae8 [2];
  undefined1 auStack_cae0 [16];
  undefined4 *puStack_cad0;
  int local_cacc;
  undefined4 local_cac8;
  undefined4 uStack_cac4;
  undefined4 uStack_cac0;
  undefined4 uStack_cabc;
  uint *puStack_cab8;
  int local_cab4;
  uint local_cab0 [4];
  uint *puStack_caa0;
  int local_ca9c;
  uint local_ca98 [4];
  undefined4 *local_ca88;
  code *local_ca84;
  undefined4 local_ca80;
  undefined4 uStack_ca7c;
  undefined4 uStack_ca78;
  undefined4 uStack_ca74;
  locale alStack_ca68 [28];
  __basic_file<char> a_Stack_ca4c [80];
  undefined **local_c9fc;
  locale alStack_c9e0 [28];
  __basic_file<char> a_Stack_c9c4 [80];
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file<char> a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int iStack_9c;
  
  uVar9 = FUN_0004be44();
  uVar5 = (int)((ulonglong)uVar9 >> 0x20) - *(int *)(param_1 + 0x24);
  uVar1 = (uint)((uint)uVar9 < *(uint *)(param_1 + 0x20));
  bVar8 = uVar5 == uVar1;
  if (uVar5 == uVar1) {
    bVar8 = (uint)uVar9 - *(uint *)(param_1 + 0x20) < 0x989681;
  }
  if ((bVar8) || (iVar3 = FUN_0004be1c(), iVar3 == 0)) {
    return;
  }
  if (param_2[0xe] * param_2[0xd] < 1) goto LAB_00049806;
  FUN_0018ffac(*(undefined4 *)(param_1 + 4));
  FUN_000493b0(apuStack_cae8,vsnprintf,0x10,"%d",param_2[0xd]);
  puVar4 = (undefined4 *)
           std::__cxx11::string::_M_replace((uint)apuStack_cae8,0,(char *)0x0,0x3ce200);
  puVar6 = puVar4 + 2;
  puStack_cad0 = (undefined4 *)*puVar4;
  if (puStack_cad0 == puVar6) {
    uStack_cac4 = puVar4[3];
    uStack_cabc = puVar4[5];
    uStack_cac0 = puVar4[4];
    local_cac8 = *puVar6;
    puStack_cad0 = &local_cac8;
  }
  else {
    local_cac8 = puVar4[2];
  }
  local_cacc = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[1] = 0;
  *puVar4 = puVar6;
  if (local_cacc == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  uVar10 = std::__cxx11::string::_M_append((char *)&puStack_cad0,0x3ccfd4);
  puVar4 = (undefined4 *)uVar10;
  puVar7 = puVar4 + 2;
  puStack_cab8 = (uint *)*puVar4;
  bVar8 = puStack_cab8 == puVar7;
  puVar2 = extraout_r12;
  if (bVar8) {
    uVar10 = *(undefined8 *)puVar7;
    puStack_cab8 = (uint *)puVar4[5];
    puVar2 = local_cab0;
  }
  uVar5 = puVar4[2];
  *(undefined8 *)puVar2 = uVar10;
  puVar2[2] = uVar5;
  puVar2[3] = (uint)puStack_cab8;
  if (!bVar8) {
    local_cab0[0] = uVar5;
  }
  local_cab4 = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar4[1] = 0;
  iVar3 = param_2[0xe];
  *puVar4 = puVar7;
  FUN_000493b0(&puStack_caa0,vsnprintf,0x10,"%d",iVar3);
  if (puStack_cab8 == local_cab0) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = local_cab0[0];
  }
  if (uVar5 < (uint)(local_cab4 + local_ca9c)) {
    if (puStack_caa0 == local_ca98) {
      local_ca98[0] = 0xf;
    }
    if (local_ca98[0] < (uint)(local_cab4 + local_ca9c)) goto LAB_000495ca;
    puVar4 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&puStack_caa0,0,(char *)0x0,(uint)puStack_cab8);
  }
  else {
LAB_000495ca:
    puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&puStack_cab8,(uint)puStack_caa0)
    ;
  }
  local_ca88 = &local_ca80;
  puVar6 = puVar4 + 2;
  if ((undefined4 *)*puVar4 == puVar6) {
    local_ca80 = *puVar6;
    uStack_ca7c = puVar4[3];
    uStack_ca78 = puVar4[4];
    uStack_ca74 = puVar4[5];
  }
  else {
    local_ca80 = puVar4[2];
    local_ca88 = (undefined4 *)*puVar4;
  }
  local_ca84 = (code *)puVar4[1];
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar6;
  if (0x7fffffffU - (int)local_ca84 < 5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_ca88,0x3ce204);
  puVar6 = puVar4 + 2;
  puStack_cb00 = (undefined4 *)*puVar4;
  if (puStack_cb00 == puVar6) {
    local_caf8 = *puVar6;
    uStack_caf4 = puVar4[3];
    uStack_caf0 = puVar4[4];
    uStack_caec = puVar4[5];
    puStack_cb00 = &local_caf8;
  }
  else {
    local_caf8 = puVar4[2];
  }
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar6;
  puVar4[1] = 0;
  if (local_ca88 != &local_ca80) {
    operator_delete(local_ca88);
  }
  if (puStack_caa0 != local_ca98) {
    operator_delete(puStack_caa0);
  }
  if (puStack_cab8 != local_cab0) {
    operator_delete(puStack_cab8);
  }
  if (puStack_cad0 != &local_cac8) {
    operator_delete(puStack_cad0);
  }
  if (apuStack_cae8[0] != auStack_cae0) {
    operator_delete(apuStack_cae8[0]);
  }
  FUN_0018fff0(&local_ca88,param_1 + 4,0x14);
  if (iStack_9c == 0) {
    std::ostream::write((char *)&local_ca88,(int)puStack_cb00);
    std::ostream::write((char *)&local_ca88,*param_2);
    FUN_00190648(&local_ca88);
  }
  local_ca88 = (undefined4 *)&DAT_0045f424;
  apcStack_b0[0] = (code *)&DAT_0045f438;
  ppuStack_4558 = &PTR_LAB_00027be4_1_00463b60;
  if (puStack_44d0 != auStack_44c8) {
    operator_delete(puStack_44d0);
  }
  ppuStack_4558 = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_4520);
  ppuStack_4558 = (undefined **)link;
  std::locale::~locale(alStack_453c);
  local_ca88 = (undefined4 *)&DAT_0045f3dc;
  apcStack_b0[0] = (code *)&DAT_0045f3f0;
  local_c9fc = &PTR_LAB_00027b88_1_00463b20;
  if (local_c974 != auStack_c96c) {
    operator_delete(local_c974);
  }
  local_c9fc = (undefined **)std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_c9c4);
  local_c9fc = (undefined **)link;
  std::locale::~locale(alStack_c9e0);
  local_ca84 = std::ios_base::Init::Init;
  local_ca88 = (undefined4 *)&DAT_00463bcc;
  apcStack_b0[0] = (code *)&DAT_00463be0;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
  local_ca84 = link;
  std::locale::~locale(alStack_ca68);
  local_ca88 = (undefined4 *)&DAT_00463ba4;
  apcStack_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)apcStack_b0);
  if (puStack_cb00 != &local_caf8) {
    operator_delete(puStack_cb00);
  }
LAB_00049806:
  *(undefined8 *)(param_1 + 0x20) = uVar9;
  return;
}

