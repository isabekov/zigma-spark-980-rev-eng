// rea decompile_all
// name: FUN_0004c770
// address: 0x4c770
// body: available
// range: 0x4c770-0x4c86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004c770(string *param_1)

{
  char *pcVar1;
  size_t sVar2;
  ostream *poVar3;
  string *psVar4;
  size_t local_13c;
  string *local_138;
  size_t local_134;
  size_t local_130 [4];
  char local_120 [260];
  
  memset(local_120,0,0xff);
  pcVar1 = getcwd(local_120,0xff);
  if (pcVar1 == (char *)0x0) {
    FUN_0024f8a8(&local_138,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"
                 ,0x367);
    poVar3 = (ostream *)FUN_0024ffcc(&local_138);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"AmGetCwd:failed",0xf);
    FUN_0024ff84(&local_138);
    return 0;
  }
  local_138 = (string *)local_130;
  sVar2 = strlen(local_120);
  local_13c = sVar2;
  if (sVar2 < 0x10) {
    psVar4 = (string *)local_130;
    if (sVar2 == 1) {
      local_130[0] = CONCAT31(local_130[0]._1_3_,local_120[0]);
    }
    else if (sVar2 != 0) {
      goto LAB_0004c80a;
    }
  }
  else {
    psVar4 = (string *)std::__cxx11::string::_M_create((uint *)&local_138,(uint)&local_13c);
    local_130[0] = local_13c;
    local_138 = psVar4;
LAB_0004c80a:
    memcpy(psVar4,local_120,sVar2);
    psVar4 = local_138;
  }
  psVar4[local_13c] = (string)0x0;
  psVar4 = *(string **)param_1;
  if (local_138 == (string *)local_130) {
    local_134 = local_13c;
    std::__cxx11::string::_M_assign(param_1);
  }
  else {
    if (psVar4 == param_1 + 8) {
      *(string **)param_1 = local_138;
      *(size_t *)(param_1 + 4) = local_13c;
      *(size_t *)(param_1 + 8) = local_130[0];
    }
    else {
      *(string **)param_1 = local_138;
      *(size_t *)(param_1 + 4) = local_13c;
      sVar2 = *(size_t *)(param_1 + 8);
      *(size_t *)(param_1 + 8) = local_130[0];
      if (psVar4 != (string *)0x0) {
        local_138 = psVar4;
        local_130[0] = sVar2;
        goto LAB_0004c7e0;
      }
    }
    local_138 = (string *)local_130;
  }
LAB_0004c7e0:
  local_134 = 0;
  *local_138 = (string)0x0;
  if (local_138 != (string *)local_130) {
    operator_delete(local_138);
  }
  return 1;
}

