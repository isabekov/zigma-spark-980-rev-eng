// rea decompile_all
// name: FUN_0018ec7c
// address: 0x18ec7c
// body: available
// range: 0x18ec7c-0x18ed6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ec7c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *__s;
  int iVar1;
  tm *__tp;
  size_t sVar2;
  time_t tStack_80;
  undefined4 *local_7c;
  stat sStack_78;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((DAT_004cf930 != (FILE *)0x0) ||
     (DAT_004cf930 = fopen("/tmp/demo_rplidar.log","w"), DAT_004cf930 != (FILE *)0x0)) {
    iVar1 = fileno(DAT_004cf930);
    __fxstat(3,iVar1,&sStack_78);
    if (0x32000 < sStack_78.st_size) {
      puts("demo_rplidar log clear");
      ftruncate(iVar1,0);
      fflush(DAT_004cf930);
      iVar1 = fileno(DAT_004cf930);
      fdatasync(iVar1);
      fclose(DAT_004cf930);
      DAT_004cf930 = fopen("/tmp/demo_rplidar.log","w");
      if (DAT_004cf930 == (FILE *)0x0) {
        return;
      }
    }
    time(&tStack_80);
    __tp = localtime(&tStack_80);
    strftime(&DAT_004cf934,0x400,"[%Y-%m-%d %H:%M:%S]",__tp);
    local_7c = &uStack_8;
    sVar2 = strlen(&DAT_004cf934);
    vsnprintf(&DAT_004cf934 + sVar2,0x400 - sVar2,param_2,&uStack_8);
    if (0 < param_1) {
      sVar2 = strlen(&DAT_004cf934);
      __s = DAT_004cf930;
      *(undefined2 *)(&DAT_004cf934 + sVar2) = 10;
      fwrite(&DAT_004cf934,sVar2 + 1,1,__s);
      fflush(DAT_004cf930);
      iVar1 = fileno(DAT_004cf930);
      fdatasync(iVar1);
    }
  }
  return;
}

