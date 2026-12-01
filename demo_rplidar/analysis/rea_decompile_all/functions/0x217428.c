// rea decompile_all
// name: FUN_00217428
// address: 0x217428
// body: available
// range: 0x217428-0x2174ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217428(int param_1,int *param_2)

{
  int iVar1;
  ostream *poVar2;
  char local_1a [10];
  
  iVar1 = FUN_00215c1c(param_1 + 0x20);
  if (iVar1 == param_1 + 0x24) {
    FUN_002524a8(local_1a + 2,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                 ,0x38);
    poVar2 = (ostream *)FUN_0024ffcc(local_1a + 2);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: it != queues_.end() ",0x22);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Did not find \'",0xe);
    local_1a[0] = '(';
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_1a,1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ",2);
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar2,(char *)param_2[1],param_2[2]);
    local_1a[1] = 0x29;
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_1a + 1,1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"\'.",2);
    goto LAB_002174c8;
  }
  if (*(char *)(iVar1 + 0xb8) == '\0') {
    *(undefined1 *)(iVar1 + 0xb8) = 1;
    FUN_00216ac8(param_1);
    return;
  }
  do {
    FUN_002524a8(local_1a + 2,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                 ,0x3a);
    poVar2 = (ostream *)FUN_0024ffcc(local_1a + 2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Check failed: !queue.finished ",0x1e)
    ;
LAB_002174c8:
    FUN_002524ee(local_1a + 2);
  } while( true );
}

