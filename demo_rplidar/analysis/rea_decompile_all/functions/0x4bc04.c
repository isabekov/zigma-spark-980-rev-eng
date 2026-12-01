// rea decompile_all
// name: FUN_0004bc04
// address: 0x4bc04
// body: available
// range: 0x4bc04-0x4bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0004bc04(void)

{
  byte *__nptr;
  byte bVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_9b [4];
  byte local_97 [131];
  
  uVar5 = 0xffffffff;
  __stream = fopen("/proc/self/status","r");
  while (pcVar3 = fgets((char *)(abStack_9b + 3),0x80,__stream), pcVar3 != (char *)0x0) {
    iVar2 = strncmp((char *)(abStack_9b + 3),"VmRSS:",6);
    if (iVar2 == 0) {
      sVar4 = strlen((char *)(abStack_9b + 3));
      __nptr = abStack_9b + 3;
      bVar1 = abStack_9b[3];
      while (9 < bVar1 - 0x30) {
        __nptr = __nptr + 1;
        bVar1 = *__nptr;
      }
      abStack_9b[sVar4] = 0;
      uVar5 = strtol((char *)__nptr,(char **)0x0,10);
    }
  }
  fclose(__stream);
  uVar6 = uVar5 & ~((int)uVar5 >> 0x20);
  if ((int)uVar5 < 0) {
    uVar6 = uVar5 + 0x3ff;
  }
  return (int)uVar6 >> 10;
}

