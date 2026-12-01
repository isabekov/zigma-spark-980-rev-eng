// rea decompile_all
// name: FUN_0004a28c
// address: 0x4a28c
// body: available
// range: 0x4a28c-0x4a43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0004a28c(undefined4 *param_1)

{
  int iVar1;
  uint param1;
  key_t kVar2;
  uint param1_00;
  void *param1_01;
  ostream *poVar3;
  undefined1 auStack_20 [8];
  
  *param_1 = &PTR_LAB_0004999c_1_0045f4f0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  iVar1 = FUN_0004badc("HOSLAM_ENABLE_APPSERVER",0);
  if (iVar1 == 0) {
    printf("map app server writer %s","disable");
  }
  else {
    printf("map app server writer %s","enable");
    param1 = ftok("/",0xb);
    kVar2 = ftok("/",0xc);
    param1_00 = ftok("/",0xd);
    iVar1 = FUN_00097608(kVar2,2);
    param_1[9] = iVar1;
    if (iVar1 == -1) {
      FUN_0024f8a8(auStack_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                   ,0x78);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"sem_create fail",0xf);
      FUN_0024ff84(auStack_20);
      return param_1;
    }
    FUN_0009762c(iVar1,0,1);
    FUN_0009762c(param_1[9],1,0);
    iVar1 = shmget(param1,0x64000,0x3b6);
    param_1[8] = iVar1;
    if (iVar1 == -1) {
      FUN_0024f8a8(auStack_20,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                   ,0x7f);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"shmget fail",0xb);
      FUN_0024ff84(auStack_20);
      puts("shmget fail");
    }
    else {
      printf("send_map shm: key=0x%08x id=%d\n",param1,iVar1);
      param1_01 = shmat(param_1[8],(void *)0x0,0);
      param_1[7] = param1_01;
      if (param1_01 == (void *)0xffffffff) {
        FUN_0024f8a8(auStack_20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                     ,0x87);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"shmat fail",10);
        FUN_0024ff84(auStack_20);
        puts("shmat fail");
      }
      else {
        printf("m_shm=0x%x\n",(uint)param1_01);
        iVar1 = msgget(param1_00,0x3b6);
        param_1[10] = iVar1;
        if (iVar1 != -1) {
          printf("send_msg: key=0x%08x id=%d\n",param1_00,iVar1);
          return param_1;
        }
        FUN_0024f8a8(auStack_20,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc"
                     ,0x8f);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"msget fail",10);
        FUN_0024ff84(auStack_20);
        puts("msget fail");
      }
    }
  }
  return param_1;
}

