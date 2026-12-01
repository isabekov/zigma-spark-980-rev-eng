// rea decompile_all
// name: FUN_000ee8a0
// address: 0xee8a0
// body: available
// range: 0xee8a0-0xee8bd inclusive
// range: 0xee8e4-0xeeb99 inclusive
// range: 0xeec24-0xeedad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ee8a0(int param_1,undefined4 param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ostream *poVar4;
  uint uVar5;
  bool bVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined2 local_35c;
  undefined2 local_35a;
  undefined1 auStack_358 [8];
  int local_350;
  float local_34c;
  int local_348;
  uint local_344;
  uint local_340;
  int local_33c;
  int local_338;
  int iStack_334;
  int iStack_330;
  int iStack_32c;
  
  switch(param_2) {
  case 0:
    FUN_000f30d4(&DAT_004a595c,4,param_4);
    break;
  case 1:
    FUN_000f30d4(&DAT_004a595c,5,param_4);
    break;
  case 2:
    if (*(uint *)(param_1 + 0xc0) < param_3) {
      *(uint *)(param_1 + 0xc0) = param_3;
      FUN_000f30d4(&DAT_004a595c,0x46,param_4);
      FUN_000f30d4(&DAT_004a595c,0x3f,param_4 + 3);
      FUN_000f30d4(&DAT_004a595c,7,param_4 + 6);
      local_35c = (undefined2)(int)(float)*(undefined8 *)(param_4 + 10);
      local_35a = (undefined2)(int)(float)((ulonglong)*(undefined8 *)(param_4 + 10) >> 0x20);
      FUN_000f30bc(&DAT_004a595c,0x27,&local_35c);
      local_350 = param_4[9];
      local_34c = (float)param_4[0xc];
      local_348 = param_4[0xd];
      FUN_000f30d4(&DAT_004a595c,0x49,&local_350);
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
      if (*(int *)(param_1 + 200) == 0 && *(int *)(param_1 + 0xcc) == 0) {
        uVar9 = FUN_0004be44();
        *(undefined8 *)(param_1 + 200) = uVar9;
      }
      else {
        uVar9 = FUN_0004be44();
        uVar5 = (int)((ulonglong)uVar9 >> 0x20) - *(int *)(param_1 + 0xcc);
        uVar1 = (uint)((uint)uVar9 < *(uint *)(param_1 + 200));
        bVar6 = uVar5 == uVar1;
        if (uVar5 == uVar1) {
          bVar6 = (undefined *)((uint)uVar9 - *(uint *)(param_1 + 200)) < &DAT_004c4b40;
        }
        if (!bVar6) {
          FUN_0024f8a8(auStack_358,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/adebug_helper.cpp"
                       ,0x17b);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_358);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"eslam position running with ",0x1c);
          dVar8 = (double)VectorUnsignedToFloat
                                    (*(undefined4 *)(param_1 + 0xc4),(byte)(in_fpscr >> 0x16) & 3);
          lVar10 = FUN_0004be44();
          lVar10 = lVar10 - *(longlong *)(param_1 + 200);
          dVar7 = (double)__aeabi_ul2d((int)lVar10,(int)((ulonglong)lVar10 >> 0x20));
          poVar4 = std::ostream::_M_insert<double>((dVar8 * 1000000.0) / dVar7);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"fps\n",4);
          FUN_0024ff84(auStack_358);
          uVar9 = FUN_0004be44();
          *(undefined8 *)(param_1 + 200) = uVar9;
          *(undefined4 *)(param_1 + 0xc4) = 0;
        }
      }
    }
    break;
  case 5:
    local_350 = 0;
    FUN_000f30d4(&DAT_004a595c,0x47,&local_350);
    break;
  case 6:
    local_350 = 3;
    local_34c = (float)FUN_000a2ae0();
    goto LAB_000eeaa2;
  case 7:
    local_350 = 4;
    local_34c = (float)FUN_000a2ae0();
LAB_000eeaa2:
    local_34c = local_34c / 2000.0;
    FUN_000f30d4(&DAT_004a595c,0x47,&local_350);
    return;
  case 8:
    local_350 = 1;
    local_34c = (float)FUN_000a2ae0();
    local_348 = *param_4;
    local_344 = param_4[1];
    local_340 = param_4[2];
    local_34c = local_34c / 2000.0;
    local_33c = param_4[3];
    FUN_000f30d4(&DAT_004a595c,0x47,&local_350);
    break;
  case 9:
    if (*param_4 == 1) {
      local_350 = 5;
    }
    else if (*param_4 == 2) {
      local_350 = 6;
    }
    else {
      local_350 = 2;
    }
    local_34c = (float)FUN_000a2ae0();
    local_348 = param_4[1];
    local_34c = local_34c / 2000.0;
    local_344 = param_4[2];
    local_340 = param_4[3];
    local_33c = param_4[4];
    local_338 = param_4[5];
    iStack_334 = param_4[6];
    iStack_330 = param_4[7];
    iStack_32c = param_4[8];
    FUN_000f30d4(&DAT_004a595c,0x47,&local_350);
    break;
  case 10:
    FUN_000f30d4(&DAT_004a595c,0x48,param_4);
    break;
  case 0xc:
    FUN_000f30d4(&DAT_004a595c,0x4a,param_4);
    break;
  case 0xd:
    FUN_000f30d4(&DAT_004a595c,0x4b,param_4);
    break;
  case 0xe:
    if (*(uint *)(param_1 + 0xd0) < param_3) {
      local_34c = (float)(int)(short)param_4[1];
      local_348 = (int)*(short *)((int)param_4 + 6);
      local_350 = *param_4;
      local_344 = (uint)*(ushort *)(param_4 + 2);
      local_340 = (uint)*(ushort *)((int)param_4 + 10);
      *(uint *)(param_1 + 0xd0) = param_3;
      local_33c = (int)(short)param_4[3];
      local_338 = (int)*(short *)((int)param_4 + 0xe);
      FUN_000f30c4(&DAT_004a595c,0x4c,&local_350);
      local_34c = (float)(int)(short)param_4[5];
      local_350 = param_4[4];
      local_344 = (uint)*(ushort *)(param_4 + 6);
      local_348 = (int)*(short *)((int)param_4 + 0x16);
      local_340 = (uint)*(ushort *)((int)param_4 + 0x1a);
      local_33c = (int)(short)param_4[7];
      local_338 = (int)*(short *)((int)param_4 + 0x1e);
      FUN_000f30c4(&DAT_004a595c,0x4c,&local_350);
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 2;
      lVar10 = FUN_0004be44();
      uVar5 = *(uint *)(param_1 + 0xd8);
      if (uVar5 == 0 && *(int *)(param_1 + 0xdc) == 0) {
        *(longlong *)(param_1 + 0xd8) = lVar10;
      }
      else {
        uVar1 = (int)((ulonglong)lVar10 >> 0x20) - *(int *)(param_1 + 0xdc);
        uVar2 = (uint)((uint)lVar10 < uVar5);
        bVar6 = uVar1 == uVar2;
        if (uVar1 == uVar2) {
          bVar6 = (undefined *)((uint)lVar10 - uVar5) < &DAT_004c4b40;
        }
        if (!bVar6) {
          FUN_0024f8a8(auStack_358,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/adebug_helper.cpp"
                       ,0x1d1);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_358);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"eslam vels running with ",0x18)
          ;
          dVar8 = (double)VectorUnsignedToFloat
                                    (*(undefined4 *)(param_1 + 0xd4),(byte)(in_fpscr >> 0x16) & 3);
          lVar3 = lVar10 - *(longlong *)(param_1 + 0xd8);
          dVar7 = (double)__aeabi_ul2d((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
          poVar4 = std::ostream::_M_insert<double>((dVar8 * 1000000.0) / dVar7);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"fps\n",4);
          FUN_0024ff84(auStack_358);
          *(longlong *)(param_1 + 0xd8) = lVar10;
          *(undefined4 *)(param_1 + 0xd4) = 0;
        }
      }
    }
    break;
  case 0xf:
    memset(&local_350,0,0x328);
    local_350 = 1;
    if (199 < param_5) {
      param_5 = 200;
    }
    local_34c = (float)param_5;
    memcpy(&local_348,param_4,param_5 << 2);
    FUN_000f30d4(&DAT_004a595c,0x4d,&local_350);
    break;
  case 0x10:
    memset(&local_350,0,0x328);
    FUN_000f30d4(&DAT_004a595c,0x4d,&local_350);
    break;
  case 0x12:
    FUN_000f30d4(&DAT_004a595c,0x4f,param_4);
    FUN_000f30d4(&DAT_004a595c,0x4f,param_4 + 10);
  }
  return;
}

