// rea decompile_all
// name: FUN_002579be
// address: 0x2579be
// body: available
// range: 0x2579be-0x257a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002579be(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 auStack_9c [32];
  pthread_t local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_1c = pthread_self();
  local_10 = FUN_00257c84(&DAT_004e6880,0,&local_1c);
  if (local_10 != 0) {
    iVar1 = pthread_equal(local_1c,*DAT_004e6880);
    if (iVar1 != 0) {
      FUN_00257974(param_1);
    }
    do {
      sleep(1);
    } while( true );
  }
  FUN_002575b6();
  local_14 = FUN_0025738c(param_3);
  FUN_00257880(&DAT_003ecb7c,local_14);
  local_18 = FUN_00256284(auStack_9c,0x20,1);
  FUN_00257678(param_1,param_2);
  local_c = 0;
  while( true ) {
    if (local_18 <= local_c) break;
    FUN_00257880(&DAT_003ecb84,auStack_9c[local_c]);
    local_c = local_c + 1;
  }
  FUN_00250a9e(0);
  FUN_00257974(param_1);
  return;
}

