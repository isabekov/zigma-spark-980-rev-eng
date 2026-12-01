// rea decompile_all
// name: FUN_0024e2e6
// address: 0x24e2e6
// body: available
// range: 0x24e2e6-0x24e387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0024e2e6(void)

{
  char *__s1;
  int iVar1;
  undefined1 local_9;
  
  local_9 = 0;
  __s1 = getenv("TERM");
  if ((__s1 != (char *)0x0) && (*__s1 != '\0')) {
    iVar1 = strcmp(__s1,"xterm");
    if (((iVar1 == 0) ||
        (((iVar1 = strcmp(__s1,"xterm-color"), iVar1 == 0 ||
          (iVar1 = strcmp(__s1,"xterm-256color"), iVar1 == 0)) ||
         (iVar1 = strcmp(__s1,"screen"), iVar1 == 0)))) ||
       ((iVar1 = strcmp(__s1,"linux"), iVar1 == 0 || (iVar1 = strcmp(__s1,"cygwin"), iVar1 == 0))))
    {
      local_9 = 1;
    }
    else {
      local_9 = 0;
    }
  }
  return local_9;
}

