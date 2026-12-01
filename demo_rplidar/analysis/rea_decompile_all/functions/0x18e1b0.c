// rea decompile_all
// name: FUN_0018e1b0
// address: 0x18e1b0
// body: available
// range: 0x18e1b0-0x18e267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018e1b0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_0004badc("HOSLAM_ENABLE_ULOG",0);
  DAT_004cf8e0 = (char)iVar1;
  printf("usb_log enable=%d\n",iVar1);
  if (DAT_004cf8e0 == '\0') {
    DAT_004cf8e8 = &LAB_0018d9ec_1;
    DAT_004cf8ec = &DAT_0018d9e9;
    DAT_004cf8f0 = &LAB_0018d9e4_1;
    DAT_004cf8f4 = &LAB_0018d9e0_1;
    return 0;
  }
  DAT_004cf8e8 = (undefined1 *)0x18dd01;
  DAT_004cf8ec = &LAB_0018dffc_1;
  DAT_004cf8f0 = &LAB_0018d9f4_1;
  DAT_004cf8f4 = &LAB_0018d9dc_1;
  if (DAT_004cf8f8 == (code *)0x0) {
    iVar1 = dlopen("./libulog.so",2);
    if (iVar1 == 0) {
      pcVar2 = (char *)dlerror();
      printf("dlopen: %s\n",pcVar2);
      return 0;
    }
    DAT_004cf8f8 = (code *)dlsym(iVar1,"ulog_reconnect_notify_callback_register");
    if (DAT_004cf8f8 == (code *)0x0) {
      pcVar2 = (char *)dlerror();
      printf("dlsym: %s\n",pcVar2);
      return 0;
    }
  }
  iVar1 = (*DAT_004cf8f8)(0x18d9f9);
  if (iVar1 == -1) {
    puts("ulog_reconnect_notify_callback_register failed");
  }
  return 0;
}

