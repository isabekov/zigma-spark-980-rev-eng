// rea decompile_all
// name: FUN_00061bbc
// address: 0x61bbc
// body: available
// range: 0x61bbc-0x61d29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061bbc(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ostream *poVar3;
  undefined4 *__msgp;
  size_t __size;
  size_t __n;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  undefined1 auStack_30 [12];
  
  printf("ack_msg=0x%x,ack=%d,number=%d\n",0x1c,param_2,param_1[1] - *param_1 >> 4);
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x387);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"ack_msg=",8);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,0x1c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,",number=",8);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(auStack_30);
  pvVar5 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  __n = (int)pvVar7 - (int)pvVar5;
  __size = __n + 0x10;
  iVar4 = __n + 8;
  __msgp = malloc(__size);
  __msgp[3] = (int)__n >> 4;
  __msgp[2] = param_2;
  if ((int)__n >> 4 != 0) {
    if (pvVar7 != pvVar5) {
      iVar6 = (int)pvVar5 + 0x20;
      do {
        HintPreloadData(iVar6);
        HintPreloadData(iVar6 + 4);
        bVar1 = *(byte *)(iVar6 + -0x1c);
        bVar2 = *(byte *)(iVar6 + -0x1b);
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x390);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"mapID=",6);
        poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",used=",6);
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,(uint)bVar1);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",priority=",10);
        std::ostream::operator<<(poVar3,(uint)bVar2);
        FUN_0024ff84(auStack_30);
        pvVar5 = (void *)(iVar6 + -0x10);
        iVar6 = iVar6 + 0x10;
      } while (pvVar7 != pvVar5);
      pvVar5 = (void *)*param_1;
      __n = param_1[1] - (int)pvVar5;
    }
    memcpy(__msgp + 4,pvVar5,__n);
  }
  *__msgp = 0x1c;
  __msgp[1] = iVar4;
  msgsnd(DAT_00468b50,__msgp,__size,0x800);
  free(__msgp);
  return;
}

