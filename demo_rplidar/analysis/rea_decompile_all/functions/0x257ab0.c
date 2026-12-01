// rea decompile_all
// name: FUN_00257ab0
// address: 0x257ab0
// body: available
// range: 0x257ab0-0x257ba3 inclusive
// range: 0x257bba-0x257bc1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257ab0(void)

{
  int iVar1;
  ostream *poVar2;
  _union_1051 local_bc;
  sigset_t sStack_b8;
  uint local_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  code *local_24;
  undefined4 local_20;
  uint local_1c;
  
  memset(&local_bc,0,0x8c);
  sigemptyset(&sStack_b8);
  local_38 = local_38 | 4;
  local_bc.sa_handler = FUN_002579be + 1;
  for (local_1c = 0; local_1c < 6; local_1c = local_1c + 1) {
    iVar1 = sigaction(*(int *)(&DAT_00462824 + local_1c * 8),(sigaction *)&local_bc,(sigaction *)0x0
                     );
    if (iVar1 == -1) {
      FUN_002534ac(auStack_30);
      local_24 = FUN_002501f4 + 1;
      local_20 = 0;
      FUN_002509c0(auStack_2c,"../src/signalhandler.cc",0x156,3,0,FUN_002501f4 + 1,0);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_2c);
      poVar2 = std::operator<<(poVar2,"sigaction(kFailureSignals[i].number, &sig_action, NULL)");
      FUN_002534c2(auStack_30,poVar2);
      FUN_002509f8(auStack_2c);
    }
  }
  return;
}

