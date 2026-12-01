// rea decompile_all
// name: FUN_00062174
// address: 0x62174
// body: available
// range: 0x62174-0x62311 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00062174(void)

{
  key_t kVar1;
  key_t __key;
  key_t kVar2;
  key_t __key_00;
  int iVar3;
  ostream *poVar4;
  undefined1 auStack_28 [12];
  
  kVar1 = ftok("/",0x10);
  __key = ftok("/",0x11);
  kVar2 = ftok("/",0x12);
  __key_00 = ftok("/",0x13);
  DAT_00468b60 = FUN_00097608(kVar1,2);
  if (DAT_00468b60 == -1) {
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x474);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"rooms_from_appserver_semid create fail",0x26);
  }
  else {
    DAT_00468b5c = FUN_00097608(kVar2,2);
    if (DAT_00468b5c == -1) {
      FUN_0024f8a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x479)
      ;
      poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
      std::operator<<(poVar4,"rooms_to_appserver_semid create fail");
    }
    else {
      FUN_0009762c(DAT_00468b60,0,1);
      FUN_0009762c(DAT_00468b60,1,0);
      FUN_0009762c(DAT_00468b5c,0,1);
      FUN_0009762c(DAT_00468b5c,1,0);
      iVar3 = shmget(__key,0x8000,0x3b6);
      if (iVar3 == -1) {
        FUN_0024f8a8(auStack_28,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x483);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
        std::operator<<(poVar4,"shmid_from shmget fail");
      }
      else {
        DAT_0048f514 = shmat(iVar3,(void *)0x0,0);
        if (DAT_0048f514 == (void *)0xffffffff) {
          FUN_0024f8a8(auStack_28,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x487);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
          std::operator<<(poVar4,"rooms_from_appserver_shmadd shmat fail");
        }
        else {
          iVar3 = shmget(__key_00,0x8000,0x3b6);
          if (iVar3 == -1) {
            FUN_0024f8a8(auStack_28,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x48d);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
            std::operator<<(poVar4,"shmid_to shmget fail");
          }
          else {
            DAT_0048f510 = shmat(iVar3,(void *)0x0,0);
            if (DAT_0048f510 != (void *)0xffffffff) {
              return 1;
            }
            FUN_0024f8a8(auStack_28,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x491);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
            std::operator<<(poVar4,"rooms_to_appserver_shmadd shmat fail");
          }
        }
      }
    }
  }
  FUN_0024ff84(auStack_28);
  return 0;
}

