// rea decompile_all
// name: FUN_00061784
// address: 0x61784
// body: available
// range: 0x61784-0x6184f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00061784(uint param_1)

{
  ostream *poVar1;
  undefined4 *__msgp;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_20 [2];
  
  iVar3 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    FUN_0024f8a8(local_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x323);
    poVar1 = (ostream *)FUN_0024ffcc(local_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"hoslam wakeup\n",0xe);
    FUN_0024ff84(local_20);
    __msgp = malloc(0xc);
    *__msgp = 9;
    __msgp[1] = 4;
    uVar2 = FUN_001c8358();
    __msgp[2] = uVar2;
    iVar3 = msgsnd(DAT_00468b50,__msgp,0xc,0x800);
    if (iVar3 < 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 & 1;
    }
    free(__msgp);
    if (param_1 != 0) {
      if (DAT_00468b54 == -1) {
        iVar3 = -2;
      }
      else {
        iVar4 = 0x32;
        while( true ) {
          FUN_0004be64(10);
          iVar3 = msgrcv(DAT_00468b54,local_20,8,9,0x800);
          if ((0 < iVar3) && (local_20[0] == 9)) break;
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) {
            printf("hoslam wake timeout %d\n",0x32);
            return -1;
          }
        }
      }
    }
  }
  return iVar3;
}

