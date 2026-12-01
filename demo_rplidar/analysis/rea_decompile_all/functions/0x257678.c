// rea decompile_all
// name: FUN_00257678
// address: 0x257678
// body: available
// range: 0x257678-0x257849 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257678(int param_1,int param_2)

{
  code *pcVar1;
  __pid_t _Var2;
  pthread_t pVar3;
  undefined4 uVar4;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [256];
  uint local_18;
  int local_14;
  
  local_14 = 0;
  for (local_18 = 0; local_18 < 6; local_18 = local_18 + 1) {
    if (*(int *)(&DAT_00462824 + local_18 * 8) == param_1) {
      local_14 = *(int *)(&DAT_00462828 + local_18 * 8);
    }
  }
  FUN_002573b2(auStack_124,auStack_118,0x100);
  FUN_00257402(auStack_124,&DAT_003ecb00);
  if (local_14 == 0) {
    FUN_00257402(auStack_124,"Signal ");
    FUN_0025745e(auStack_124,auStack_124,param_1,param_1 >> 0x1f,10);
  }
  else {
    FUN_00257402(auStack_124,local_14);
  }
  FUN_00257402(auStack_124," (@0x");
  FUN_0025745e(auStack_124,auStack_124,*(undefined4 *)(param_2 + 0xc),0,0x10);
  FUN_00257402(auStack_124,&DAT_003ecb18);
  FUN_00257402(auStack_124," received by PID ");
  _Var2 = getpid();
  FUN_0025745e(auStack_124,auStack_124,_Var2,_Var2 >> 0x1f,10);
  FUN_00257402(auStack_124," (TID 0x");
  pVar3 = pthread_self();
  FUN_0025745e(auStack_124,auStack_124,pVar3,0,0x10);
  FUN_00257402(auStack_124,&DAT_003ecb3c);
  FUN_00257402(auStack_124,"from PID ");
  FUN_0025745e(auStack_124,auStack_124,*(int *)(param_2 + 0xc),*(int *)(param_2 + 0xc) >> 0x1f,10);
  FUN_00257402(auStack_124,&DAT_003ecb4c);
  FUN_00257402(auStack_124,"stack trace: ***\n");
  pcVar1 = DAT_0047119c;
  uVar4 = FUN_002573e2(auStack_124);
  (*pcVar1)(auStack_118,uVar4);
  return;
}

