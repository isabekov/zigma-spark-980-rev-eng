// rea decompile_all
// name: FUN_00034b90
// address: 0x34b90
// body: available
// range: 0x34b90-0x34e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00034b90(int *param_1,int param_2,int *param_3,int param_4,char param_5,char param_6)

{
  ostream *poVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [2];
  void *local_34;
  float *local_30;
  float *local_2c;
  
  FUN_0024f8a8(&local_34,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x518)
  ;
  poVar1 = (ostream *)FUN_0024ffcc(&local_34);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"sendmap before map",0x12);
  FUN_0024ff84(&local_34);
  FUN_000294b0(&DAT_0048e74c);
  if (param_4 != 0) {
    lVar7 = FUN_0004be44();
    FUN_0002dc6c(param_2 + 0x18,param_2);
    FUN_0002fe64(param_2);
    lVar8 = FUN_0004be44();
    local_34 = (void *)0x0;
    local_30 = (float *)0x0;
    local_2c = (float *)0x0;
    if (param_6 != '\0') {
      pfVar2 = (float *)*param_1;
      pfVar3 = (float *)param_1[1];
      if (pfVar3 != pfVar2) {
        local_44 = *pfVar2;
        local_3c[0] = pfVar3[-2];
        local_40 = -pfVar3[-1];
        local_48 = -pfVar2[1];
        FUN_000347ac(&local_34,&local_48);
        if (local_30 == local_2c) {
          FUN_000347ac(&local_34,&local_44);
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_44;
          }
          local_30 = local_30 + 1;
        }
        if (local_30 == local_2c) {
          FUN_000347ac(&local_34,&local_40);
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_40;
          }
          local_30 = local_30 + 1;
        }
        if (local_2c == local_30) {
          FUN_000347ac(&local_34,local_3c);
        }
        else {
          if (local_30 != (float *)0x0) {
            *local_30 = local_3c[0];
          }
          local_30 = local_30 + 1;
        }
        FUN_0002d570(param_2,&local_34);
      }
    }
    lVar9 = FUN_0004be44();
    FUN_0024f8a8(local_3c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x530);
    poVar1 = (ostream *)FUN_0024ffcc(local_3c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"denoise, t=",0xb);
    __aeabi_uldivmod((int)(lVar9 - lVar7),(int)((ulonglong)(lVar9 - lVar7) >> 0x20),1000,0);
    poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"(",1);
    __aeabi_uldivmod((int)(lVar8 - lVar7),(int)((ulonglong)(lVar8 - lVar7) >> 0x20),1000,0);
    poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar1));
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
    __aeabi_uldivmod((int)(lVar9 - lVar8),(int)((ulonglong)(lVar9 - lVar8) >> 0x20),1000,0);
    poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar1));
    std::operator<<(poVar1,")");
    FUN_0024ff84(local_3c);
    puVar5 = (undefined4 *)param_3[1];
    for (puVar6 = (undefined4 *)*param_3; puVar5 != puVar6; puVar6 = puVar6 + 1) {
      (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6,param_2);
    }
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  if (param_5 != '\0') {
    FUN_0024f8a8(&local_34,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x539);
    poVar1 = (ostream *)FUN_0024ffcc(&local_34);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"sendmap before traj:",0x14);
    poVar1 = std::ostream::_M_insert<double>((double)(float)param_1[6]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = std::ostream::_M_insert<double>((double)(float)param_1[7]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84(&local_34);
    puVar5 = (undefined4 *)param_3[1];
    puVar6 = (undefined4 *)*param_3;
    if (puVar5 != (undefined4 *)*param_3) {
      do {
        puVar4 = puVar6 + 1;
        (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,param_1);
        puVar6 = puVar4;
      } while (puVar5 != puVar4);
      puVar6 = (undefined4 *)param_3[1];
      if (puVar6 != (undefined4 *)*param_3) {
        puVar5 = (undefined4 *)*param_3;
        do {
          puVar4 = puVar5 + 1;
          (**(code **)(*(int *)*puVar5 + 0x1c))
                    ((int *)*puVar5,param_1,param_1 + 3,param_1 + 6,param_1 + 7,param_1 + 8);
          puVar5 = puVar4;
        } while (puVar6 != puVar4);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e74c);
  return;
}

