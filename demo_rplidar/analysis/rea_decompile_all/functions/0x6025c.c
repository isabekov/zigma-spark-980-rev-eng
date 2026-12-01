// rea decompile_all
// name: FUN_0006025c
// address: 0x6025c
// body: available
// range: 0x6025c-0x602d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006025c(undefined4 *param_1)

{
  uint param1;
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 3;
  if (DAT_00468b50 == -1) {
    param1 = ftok("/",0xf);
    DAT_00468b50 = msgget(param1,0x3b6);
    if (DAT_00468b50 == -1) {
      perror("msget");
      return -1;
    }
    printf("2 send_msg: key=0x%08x id=%d\n",param1,DAT_00468b50);
    DAT_0048f348 = 1;
  }
  iVar1 = msgsnd(DAT_00468b50,param_1,iVar1 + 8,0x800);
  if (iVar1 == -1) {
    puts("app packet msgsnd error");
    return -1;
  }
  return iVar1;
}

