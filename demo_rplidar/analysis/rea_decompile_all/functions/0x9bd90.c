// rea decompile_all
// name: FUN_0009bd90
// address: 0x9bd90
// body: available
// range: 0x9bd90-0x9bd9d inclusive
// range: 0x9bdb6-0x9c0d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009bd90(char *param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_20 [12];
  
  switch(param_2) {
  case 0:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x1e);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"reset hoslam...",0xf);
    FUN_0024ff84(auStack_20);
    param_1[4] = '\x06';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    FUN_0009b74c(param_1,0);
    FUN_0009b524(param_1);
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x22);
    FUN_00048dfc(0x24);
    break;
  case 1:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x28);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"pause hoslam...",0xf);
    FUN_0024ff84(auStack_20);
    FUN_0009b74c(param_1,0);
    FUN_00030b88();
    FUN_000ae278();
    param_1[4] = '\x02';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    break;
  case 2:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x2e);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"resume hoslam...",0x10);
    FUN_0024ff84(auStack_20);
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    FUN_0009b74c(param_1,1);
    break;
  case 3:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x35);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"reset async hoslam...",0x15);
    FUN_0024ff84(auStack_20);
    *param_1 = '\0';
    FUN_00048dfc(0);
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    FUN_0009b74c(param_1,1);
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x22);
    FUN_00048dfc(0x24);
    break;
  case 4:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x59);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"sleeping hoslam...",0x12);
    std::ostream::operator<<(poVar1,*(int *)(param_1 + 4));
    FUN_0024ff84(auStack_20);
    iVar2 = FUN_000e045c();
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 4) == 4) {
        return;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
      param_1[4] = '\x04';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      return;
    }
    goto LAB_0009c00c;
  case 5:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x40);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"showmap hoslam...",0x11);
    FUN_0024ff84(auStack_20);
    param_1[0x38] = '\x01';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x23);
    break;
  case 6:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x50);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"clear hoslam...",0xf);
    FUN_0024ff84(auStack_20);
    FUN_000618f8();
    FUN_000d55b8();
    FUN_000a3eb4();
    FUN_0009b524(param_1);
    param_1[4] = '\x05';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    param_1[1] = '\x01';
    param_1[0x38] = '\x01';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x23);
    break;
  case 7:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x66);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"sleep hoslam...",0xf);
    std::ostream::operator<<(poVar1,*(int *)(param_1 + 4));
    FUN_0024ff84(auStack_20);
    if (*(int *)(param_1 + 4) != 4) {
      return;
    }
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x22);
    FUN_00048dfc(0x24);
    FUN_000a416c();
    FUN_000e0474(1);
LAB_0009c00c:
    FUN_00061874();
    break;
  case 8:
  case 9:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x78);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"wake hoslam...",0xe);
    std::ostream::operator<<(poVar1,*(int *)(param_1 + 4));
    FUN_0024ff84(auStack_20);
    iVar2 = FUN_000e045c();
    if (iVar2 != 0) {
      FUN_000e0520(0);
    }
    if (*(int *)(param_1 + 4) == 4) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
      if (param_2 == 9) {
        iVar2 = 0x31;
        *param_1 = '\0';
        FUN_00061784();
        if (*param_1 == '\0') {
          do {
            FUN_0004be64(10);
            if (*param_1 != '\0') break;
            bVar3 = iVar2 != 0;
            iVar2 = iVar2 + -1;
          } while (bVar3);
        }
        else {
          iVar2 = 0x32;
        }
        FUN_0024f8a8(auStack_20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",
                     0x88);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"irq wake ",9);
        std::ostream::operator<<(poVar1,iVar2);
        FUN_0024ff84(auStack_20);
      }
      else {
        FUN_00061784(1);
      }
      FUN_000e0474(0);
      FUN_00062168();
      FUN_0004be64(800);
      FUN_000a401c();
    }
    break;
  case 10:
    *param_1 = '\x01';
    break;
  case 0xb:
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x48);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"relocate hoslam...",0x12);
    FUN_0024ff84(auStack_20);
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    FUN_00048dfc(0x22);
    FUN_00048dfc(0x24);
    FUN_0009b5e4(param_1);
  }
  return;
}

