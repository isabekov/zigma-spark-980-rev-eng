// rea decompile_all
// name: FUN_00257880
// address: 0x257880
// body: available
// range: 0x257880-0x25795d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257880(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_824 [12];
  undefined1 auStack_818 [1024];
  char acStack_418 [1024];
  undefined4 local_18;
  char *local_14;
  
  local_14 = "(unknown)";
  iVar2 = FUN_0025734c(param_2 + -1,acStack_418,0x400);
  if (iVar2 != 0) {
    local_14 = acStack_418;
  }
  FUN_002573b2(auStack_824,auStack_818,0x400);
  FUN_00257402(auStack_824,param_1);
  FUN_00257402(auStack_824,&DAT_003ecb70);
  local_18 = 10;
  FUN_0025750a(auStack_824,auStack_824,param_2,0,10);
  FUN_00257402(auStack_824,&DAT_003ecb74);
  FUN_00257402(auStack_824,local_14);
  FUN_00257402(auStack_824,&DAT_003ecb78);
  pcVar1 = DAT_0047119c;
  uVar3 = FUN_002573e2(auStack_824);
  (*pcVar1)(auStack_818,uVar3);
  return;
}

