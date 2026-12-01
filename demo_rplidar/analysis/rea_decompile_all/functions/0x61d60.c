// rea decompile_all
// name: FUN_00061d60
// address: 0x61d60
// body: available
// range: 0x61d60-0x61fcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061d60(uint param_1,int *param_2,uint param_3)

{
  ostream *poVar1;
  uint *__msgp;
  size_t *psVar2;
  uint uVar3;
  size_t __size;
  void *__src;
  size_t sVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  size_t local_dc;
  undefined1 auStack_d8 [8];
  size_t *local_d0;
  size_t local_cc;
  size_t local_c8 [4];
  undefined1 local_b8 [4];
  byte local_b4;
  byte local_b3;
  char local_a8 [132];
  
  printf("ack_msg=0x%x,ack=%d,number=%d\n",param_1,param_3,(param_2[1] - *param_2 >> 4) * 0x38e38e39
        );
  FUN_0024f8a8(local_b8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3b9);
  poVar1 = (ostream *)FUN_0024ffcc(local_b8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"ack_msg=",8);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",number=",8);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_b8);
  __src = (void *)*param_2;
  pvVar7 = (void *)param_2[1];
  sVar4 = (int)pvVar7 - (int)__src;
  uVar3 = sVar4 + 8;
  if ((int)uVar3 < 0x1001) {
    __size = sVar4 + 0x10;
    __msgp = malloc(__size);
    if (__msgp != (uint *)0x0) {
      __msgp[2] = param_3;
      uVar5 = ((int)sVar4 >> 4) * 0x38e38e39;
      __msgp[3] = uVar5;
      if (uVar5 != 0) {
        if (pvVar7 != __src) {
          do {
            pvVar6 = (void *)((int)__src + 0x90);
            HintPreloadData(pvVar6);
            memcpy(local_b8,__src,0x90);
            FUN_0024f8a8(auStack_d8,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3cd);
            poVar1 = (ostream *)FUN_0024ffcc(auStack_d8);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,"mapID=",6);
            poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,",used=",6);
            poVar1 = (ostream *)std::ostream::operator<<(poVar1,(uint)local_b4);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,",priority=",10);
            poVar1 = (ostream *)std::ostream::operator<<(poVar1,(uint)local_b3);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,",path=",6);
            local_d0 = local_c8;
            sVar4 = strlen(local_a8);
            local_dc = sVar4;
            if (sVar4 < 0x10) {
              psVar2 = local_c8;
              if (sVar4 == 1) {
                local_c8[0] = CONCAT31(local_c8[0]._1_3_,local_a8[0]);
              }
              else if (sVar4 != 0) {
                goto LAB_00061f4c;
              }
            }
            else {
              local_d0 = (size_t *)
                         std::__cxx11::string::_M_create((uint *)&local_d0,(uint)&local_dc);
              local_c8[0] = local_dc;
              psVar2 = local_d0;
LAB_00061f4c:
              memcpy(psVar2,local_a8,sVar4);
              psVar2 = local_d0;
            }
            *(undefined1 *)((int)psVar2 + local_dc) = 0;
            local_cc = local_dc;
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)local_d0,local_dc);
            if (local_d0 != local_c8) {
              operator_delete(local_d0);
            }
            FUN_0024ff84(auStack_d8);
            __src = pvVar6;
          } while (pvVar7 != pvVar6);
          __src = (void *)*param_2;
          sVar4 = param_2[1] - (int)__src;
        }
        memcpy(__msgp + 4,__src,sVar4);
      }
      *__msgp = param_1;
      __msgp[1] = uVar3;
      msgsnd(DAT_00468b50,__msgp,__size,0x800);
      free(__msgp);
      return;
    }
    printf("send robot map failed:no memory");
    FUN_0024f8a8(local_b8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x3c4);
    poVar1 = (ostream *)FUN_0024ffcc(local_b8);
    std::operator<<(poVar1,"send robot map failed:no memory");
  }
  else {
    printf("send robot map failed:out of memory");
    FUN_0024f8a8(local_b8,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x3be);
    poVar1 = (ostream *)FUN_0024ffcc(local_b8);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"send robot map failed:out of memory",0x23);
  }
  FUN_0024ff84(local_b8);
  return;
}

