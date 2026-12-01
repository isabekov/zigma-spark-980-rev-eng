// rea decompile_all
// name: FUN_003048c0
// address: 0x3048c0
// body: available
// range: 0x3048c0-0x304a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003048c0(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  size_t sVar2;
  char *__s;
  uint uVar3;
  undefined4 local_128;
  char acStack_124 [124];
  undefined1 auStack_a8 [128];
  undefined4 local_4;
  
  local_4 = param_4;
  FUN_002fc954(param_1,param_2,6,"opencv-sequence",0,0);
  if (-1 < param_6) {
    FUN_002fcec4(param_1,"level",param_6);
  }
  __s = (char *)&local_128;
  uVar1 = FUN_00301c14(param_3,param_3 + 7,&DAT_0040c794,&local_4,0,auStack_a8);
  uVar3 = *param_3;
  local_128 = local_128 & 0xffffff00;
  if ((int)(uVar3 << 0x11) < 0) {
    local_128._0_1_ = ' ';
    local_128._1_1_ = 'c';
    local_128._2_1_ = 'l';
    local_128._3_1_ = 'o';
    builtin_strncpy(acStack_124,"sed",4);
  }
  if ((int)(uVar3 << 0x10) < 0) {
    sVar2 = strlen(__s);
    builtin_strncpy(__s + sVar2," hol",4);
    (acStack_124 + sVar2)[0] = 'e';
    (acStack_124 + sVar2)[1] = '\0';
  }
  if ((uVar3 & 0x3000) == 0x1000) {
    sVar2 = strlen(__s);
    builtin_strncpy(__s + sVar2," cur",4);
    (acStack_124 + sVar2)[0] = 'v';
    (acStack_124 + sVar2)[1] = 'e';
    acStack_124[sVar2 + 2] = '\0';
  }
  if (((uVar3 & 0xfff) == 0) && (param_3[7] != 1)) {
    sVar2 = strlen(__s);
    builtin_strncpy(__s + sVar2," unt",4);
    builtin_strncpy(acStack_124 + sVar2,"yped",5);
  }
  if ((char)local_128 != '\0') {
    __s = (char *)((int)&local_128 + 1);
  }
  FUN_002fd374(param_1,"flags",__s,1);
  FUN_002fcec4(param_1,"count",param_3[6]);
  FUN_002fd374(param_1,&DAT_0040c794,uVar1,0);
  FUN_0030425c(param_1,param_3,&local_4,0x38);
  FUN_002fc954(param_1,"data",0xd,0,0,0);
  for (uVar3 = param_3[0xd];
      (uVar3 != 0 &&
      (FUN_003032c0(param_1,*(undefined4 *)(uVar3 + 0x10),*(undefined4 *)(uVar3 + 0xc),uVar1),
      *(uint *)param_3[0xd] != uVar3)); uVar3 = *(uint *)(uVar3 + 4)) {
  }
  FUN_002fcbbc(param_1);
  FUN_002fcbbc(param_1);
  return;
}

