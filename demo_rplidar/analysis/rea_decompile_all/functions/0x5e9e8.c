// rea decompile_all
// name: FUN_0005e9e8
// address: 0x5e9e8
// body: available
// range: 0x5e9e8-0x5eaa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0005e9e8(void *param_1)

{
  undefined4 *__msgp;
  int iVar1;
  char *pcVar2;
  
  if (((DAT_00468b50 == -1) && (puts("4 send_log_msg_to_wifi_app"), DAT_00468b50 == -1)) &&
     (iVar1 = FUN_0005e694(), iVar1 < 0)) {
    return -1;
  }
  __msgp = malloc(0x10c);
  memset(__msgp + 2,0,0x104);
  iVar1 = FUN_0018f040(param_1);
  if (iVar1 == 0) {
    __msgp[2] = 1;
    pcVar2 = memcpy(__msgp + 3,param_1,0x80);
    printf("1 send_log_msg_to_wifi_app %s\n",pcVar2);
    iVar1 = FUN_0018f040("/tmp/tmp_map");
    if (iVar1 == 0) {
      __msgp[2] = __msgp[2] + 1;
      pcVar2 = memcpy(__msgp + 0x23,"/tmp/tmp_map",0x80);
      printf("2 send_log_msg_to_wifi_app %s\n",pcVar2);
    }
  }
  else {
    printf("3 send_log_msg_to_wifi_app %d\n",iVar1);
  }
  __msgp[1] = 0x104;
  iVar1 = DAT_00468b50;
  *__msgp = 0x13;
  iVar1 = msgsnd(iVar1,__msgp,0x10c,0x800);
  free(__msgp);
  return iVar1;
}

