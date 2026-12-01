// rea decompile_all
// name: FUN_000a06b4
// address: 0xa06b4
// body: available
// range: 0xa06b4-0xa09bd inclusive
// range: 0xa09d8-0xa09df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa09dc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a06b4(char param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  double *pdVar6;
  char *pcVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint *local_94;
  char local_89;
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
  float *local_40;
  float local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_89 = param_1;
  iVar3 = FUN_0004be1c();
  if (iVar3 == 0) {
    return;
  }
  if (DAT_0048f698 != (int *)0x0) goto LAB_000a06d6;
  if (local_89 == '\x01') {
    return;
  }
  piVar4 = operator_new(0x114);
  std::ios_base::ios_base((ios_base *)(piVar4 + 0x23));
  *(char *)(piVar4 + 0x40) = '\0';
  piVar4[0x3f] = 0;
  *(char *)((int)piVar4 + 0x101) = '\0';
  piVar4[0x41] = 0;
  piVar4[0x42] = 0;
  piVar4[0x43] = 0;
  piVar4[0x44] = 0;
  piVar4[0x23] = (int)pwrite;
  uVar1 = _cfsetispeed;
  iVar3 = *(int *)(__stringstream + -0xc);
  *piVar4 = __stringstream;
  *(undefined4 *)((int)piVar4 + iVar3) = uVar1;
  std::ios::init((streambuf *)((int)piVar4 + iVar3));
  *piVar4 = (int)fprintf;
  piVar4[0x23] = (int)std::streambuf::setp;
  std::filebuf::filebuf((filebuf *)(piVar4 + 1));
  std::ios::init((streambuf *)(piVar4 + 0x23));
  DAT_0048f698 = piVar4;
  FUN_0004d808(&local_88);
  FUN_0004bec4(&local_70);
  if (local_88 == local_80) {
    local_80[0] = 0xf;
  }
  if (local_80[0] < (uint)(local_84 + local_6c)) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_000a07e6;
    puVar5 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88);
  }
  else {
LAB_000a07e6:
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,(uint)local_70);
  }
  local_94 = local_68;
  puVar8 = puVar5 + 2;
  if ((undefined4 *)*puVar5 == puVar8) {
    local_50 = *puVar8;
    uStack_4c = puVar5[3];
    uStack_48 = puVar5[4];
    uStack_44 = puVar5[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar5[2];
    local_58 = (undefined4 *)*puVar5;
  }
  local_54 = puVar5[1];
  *(undefined1 *)(puVar5 + 2) = 0;
  puVar5[1] = 0;
  *puVar5 = puVar8;
  if (0x7fffffffU - local_54 < 5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x3d3e60);
  pfVar9 = (float *)(puVar5 + 2);
  local_40 = (float *)*puVar5;
  if (local_40 == pfVar9) {
    local_38 = *pfVar9;
    uStack_34 = puVar5[3];
    uStack_30 = puVar5[4];
    uStack_2c = puVar5[5];
    local_40 = &local_38;
  }
  else {
    local_38 = (float)puVar5[2];
  }
  local_3c = (float)puVar5[1];
  *puVar5 = pfVar9;
  *(undefined1 *)(puVar5 + 2) = 0;
  puVar5[1] = 0;
  iVar3 = std::filebuf::open((filebuf *)(piVar4 + 1),local_40,0x34);
  if (iVar3 == 0) {
    pcVar7 = (char *)(*(int *)(*piVar4 + -0xc) + (int)piVar4);
    std::ios::clear(pcVar7,*(uint *)(pcVar7 + 0x14) | 4);
  }
  else {
    std::ios::clear((char *)(*(int *)(*piVar4 + -0xc) + (int)piVar4),0);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_94) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  DAT_0048f69c = operator_new__(0x168);
  if (DAT_0048f698 == (int *)0x0) {
    return;
  }
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 == 0) {
    return;
  }
  pdVar6 = (double *)FUN_000acbdc();
  local_40 = (float *)(float)*pdVar6;
  iVar3 = FUN_000acbdc();
  local_3c = (float)*(double *)(iVar3 + 8);
  local_38 = (float)FUN_000a2ae0();
  local_38 = local_38 / 2000.0;
  std::ostream::write((char *)DAT_0048f698,(int)&local_40);
  if (DAT_0048f698 == (int *)0x0) {
    return;
  }
LAB_000a06d6:
  piVar4 = DAT_0048f698;
  iVar3 = std::__basic_file<char>::is_open();
  cVar2 = local_89;
  if (iVar3 != 0) {
    if (local_89 == '\x01') {
      memcpy(DAT_0048f69c,param_2,0x168);
      DAT_0048f6a0 = cVar2;
    }
    else if (local_89 == '\x02') {
      if (DAT_0048f6a0 != '\0') {
        local_40 = (float *)CONCAT31(local_40._1_3_,1);
        DAT_0048f6a0 = '\0';
        std::ostream::write((char *)piVar4,(int)&local_40);
        std::ostream::write((char *)DAT_0048f698,(int)DAT_0048f69c);
        piVar4 = DAT_0048f698;
      }
      std::ostream::write((char *)piVar4,(int)&local_89);
      std::ostream::write((char *)DAT_0048f698,param_3);
      return;
    }
  }
  return;
}

