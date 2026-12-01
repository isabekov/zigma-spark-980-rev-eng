// rea decompile_all
// name: FUN_000a9f50
// address: 0xa9f50
// body: available
// range: 0xa9f50-0xaa305 inclusive
// range: 0xaa34c-0xaa4d5 inclusive
// range: 0xaa4f8-0xaa507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000a9f50(int param_1,int *param_2,int *param_3,int param_4,float *param_5,float *param_6,
                char *param_7,int *param_8)

{
  void *__dest;
  void *pvVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  size_t __n;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined8 unaff_d9;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_80;
  double *local_7c;
  double *local_78;
  void *local_74;
  int local_70;
  int local_6c;
  undefined8 local_68;
  double local_60;
  
  if (param_4 < 0) {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x4c);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"ctr error:trap_pose_index < 0",0x1d);
    goto LAB_000aa2f2;
  }
  local_80 = (void *)0x0;
  local_7c = (double *)0x0;
  local_78 = (double *)0x0;
  local_74 = (void *)0x0;
  local_70 = 0;
  local_6c = 0;
  iVar11 = param_2[1];
  __dest = operator_new(4);
  pvVar1 = local_74;
  __n = local_70 - (int)local_74;
  if ((int)__dest + __n != 0) {
    *(undefined4 *)((int)__dest + __n) = *(undefined4 *)(iVar11 + -4);
  }
  if ((int)__n >> 2 == 0) {
    iVar11 = __n + 4 + (int)__dest;
    if (local_74 != (void *)0x0) goto LAB_000a9fb4;
  }
  else {
    memmove(__dest,local_74,__n);
    iVar11 = __n + 4 + (int)__dest;
LAB_000a9fb4:
    operator_delete(pvVar1);
  }
  local_6c = (int)__dest + 4;
  local_74 = __dest;
  local_70 = iVar11;
  FUN_000a9d9c(&local_74,iVar11,*param_3,*param_3 + param_4 * 4 + 4,0);
  if ((uint)(local_70 - (int)local_74) >> 2 != 0) {
    uVar8 = 0;
    pvVar1 = local_74;
    iVar11 = local_70;
    do {
      if (*(int *)(param_1 + 8) != 0) {
        iVar3 = *(int *)((int)pvVar1 + uVar8 * 4);
        iVar9 = *(int *)(param_1 + 8);
        iVar5 = param_1 + 4;
        do {
          if (*(int *)(iVar9 + 0x10) < iVar3) {
            iVar6 = *(int *)(iVar9 + 0xc);
          }
          else {
            iVar6 = *(int *)(iVar9 + 8);
            iVar5 = iVar9;
          }
          iVar9 = iVar6;
        } while (iVar6 != 0);
        if ((iVar5 != param_1 + 4) && (*(int *)(iVar5 + 0x10) <= iVar3)) {
          uVar12 = *(undefined4 *)(iVar5 + 0x14);
          uVar10 = *(undefined4 *)(iVar5 + 0x18);
          fVar14 = (*(float *)(iVar5 + 0x1c) - 1.5707964) + 3.1415927;
          if (6.2831855 < fVar14) {
            floorf(fVar14 / 6.2831855);
          }
          else if (fVar14 < 0.0) {
            floorf(-fVar14 / 6.2831855);
          }
          local_88 = uVar12;
          local_84 = uVar10;
          fVar14 = (float)FUN_000a2ae0();
          FUN_001fbd2c(fVar14 / 2000.0,&local_88,&local_68);
          if (local_7c == local_78) {
            FUN_000a98ec(&local_80,&local_68,(int)&local_68 + 4);
            pvVar1 = local_74;
            iVar11 = local_70;
          }
          else {
            if (local_7c != (double *)0x0) {
              *local_7c = (double)(float)local_68;
              local_7c[1] = (double)local_68._4_4_;
            }
            local_7c = local_7c + 2;
            pvVar1 = local_74;
            iVar11 = local_70;
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(iVar11 - (int)pvVar1 >> 2));
  }
  if ((uint)((int)local_7c - (int)local_80) < 0x20) {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x5f);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"ctr error:out_obs_pose size is small",0x24);
    iVar11 = 0;
    FUN_0024ff84(&local_68);
  }
  else {
    iVar11 = *param_2;
    iVar5 = param_2[1];
    if (3 < iVar5 - iVar11) {
      iVar9 = 0;
      do {
        if (*(int *)(param_1 + 8) != 0) {
          iVar4 = *(int *)(iVar11 + iVar9 * 4);
          iVar6 = *(int *)(param_1 + 8);
          iVar3 = param_1 + 4;
          do {
            if (*(int *)(iVar6 + 0x10) < iVar4) {
              iVar7 = *(int *)(iVar6 + 0xc);
            }
            else {
              iVar7 = *(int *)(iVar6 + 8);
              iVar3 = iVar6;
            }
            iVar6 = iVar7;
          } while (iVar7 != 0);
          if ((iVar3 != param_1 + 4) && (*(int *)(iVar3 + 0x10) <= iVar4)) {
            uVar12 = *(undefined4 *)(iVar3 + 0x14);
            uVar10 = *(undefined4 *)(iVar3 + 0x18);
            fVar14 = (*(float *)(iVar3 + 0x1c) - 1.5707964) + 3.1415927;
            if (6.2831855 < fVar14) {
              floorf(fVar14 / 6.2831855);
            }
            else if (fVar14 < 0.0) {
              floorf(-fVar14 / 6.2831855);
            }
            local_88 = uVar12;
            local_84 = uVar10;
            fVar14 = (float)FUN_000a2ae0();
            FUN_001fbd2c(fVar14 / 2000.0,&local_88,&local_90);
            local_68 = (double)local_90;
            local_60 = (double)local_8c;
            fVar14 = (float)FUN_001fb938(&local_68,&local_80);
            fVar13 = (float)FUN_000a2ae0();
            if ((fVar13 / 1000.0) * 0.8 < fVar14) {
              unaff_d9 = CONCAT44(local_90,local_8c);
              *param_8 = iVar9;
              iVar11 = 1;
              goto LAB_000aa236;
            }
            iVar11 = *param_2;
            iVar5 = param_2[1];
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar5 - iVar11 >> 2);
    }
    FUN_0024f8a8(&local_88,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x74);
    poVar2 = (ostream *)FUN_0024ffcc(&local_88);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"ctr error:find obs fail",0x17);
    iVar11 = 0;
    FUN_0024ff84(&local_88);
  }
LAB_000aa236:
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  if (iVar11 != 0) {
    FUN_0024f8a8(&local_68,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x81);
    poVar2 = (ostream *)FUN_0024ffcc(&local_68);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"ctr obs_pose:",0xd);
    fVar13 = (float)((ulonglong)unaff_d9 >> 0x20);
    poVar2 = std::ostream::_M_insert<double>((double)fVar13);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    fVar14 = (float)unaff_d9;
    std::ostream::_M_insert<double>((double)fVar14);
    FUN_0024ff84(&local_68);
    DataMemoryBarrier(0x1b);
    uVar8 = DAT_00480c40 & 1;
    if (((DAT_00480c40 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00480c40), iVar5 != 0)) {
      DAT_00480c80 = &DAT_00480c78;
      DAT_00480c84 = &DAT_00480c78;
      DAT_00480c98 = &DAT_00480c90;
      DAT_00480c9c = &DAT_00480c90;
      DAT_00480c68 = &DAT_00480c60;
      DAT_00480c6c = &DAT_00480c60;
      DAT_00480cb1 = (undefined1)uVar8;
      DAT_00480c44 = uVar8;
      DAT_00480c48 = uVar8;
      DAT_00480c4c = uVar8;
      DAT_00480c50 = uVar8;
      DAT_00480c54 = uVar8;
      DAT_00480c58 = uVar8;
      DAT_00480c60 = uVar8;
      DAT_00480c64 = uVar8;
      DAT_00480c70 = uVar8;
      DAT_00480c78 = uVar8;
      DAT_00480c7c = uVar8;
      DAT_00480c88 = uVar8;
      DAT_00480c90 = uVar8;
      DAT_00480c94 = uVar8;
      DAT_00480ca0 = uVar8;
      DAT_00480cbc = uVar8;
      DAT_00480ccc = uVar8;
      DAT_00480cd4 = uVar8;
      DAT_00480cd8 = uVar8;
      DAT_00480cdc = uVar8;
      DAT_00480ce0 = uVar8;
      DAT_00480ce4 = uVar8;
      DAT_00480ce8 = uVar8;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar8;
      DAT_00480d04 = uVar8;
      DAT_00480d08 = uVar8;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar5 = FUN_000a7638(-fVar14,&DAT_00480c44,4);
    if (iVar5 != 0) {
      FUN_0024f8a8(&local_68,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",0x84)
      ;
      poVar2 = (ostream *)FUN_0024ffcc(&local_68);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"ctr error: spose_in_virwall",0x1b);
LAB_000aa2f2:
      FUN_0024ff84(&local_68);
      return 0;
    }
    if (*param_7 != '\0') {
      fVar13 = *param_5 - fVar13;
      fVar14 = (*param_6 - fVar14) * (*param_6 - fVar14) + fVar13 * fVar13;
      if (fVar14 < 0.0) {
        sqrtf(fVar14);
      }
      fVar13 = (float)FUN_000a2ae0();
      if (SQRT(fVar14) < ((fVar13 / 1000.0) * 1.2 + 0.1) * 1.1) {
        FUN_0024f8a8(&local_68,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_wf_loop.cc",
                     0x8d);
        poVar2 = (ostream *)FUN_0024ffcc(&local_68);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2,"ctr error: spose_in_dock,dock:",0x1e);
        poVar2 = std::ostream::_M_insert<double>((double)*param_5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
        std::ostream::_M_insert<double>((double)*param_6);
        goto LAB_000aa2f2;
      }
    }
  }
  return iVar11;
}

