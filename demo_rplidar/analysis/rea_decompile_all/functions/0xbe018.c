// rea decompile_all
// name: FUN_000be018
// address: 0xbe018
// body: available
// range: 0xbe018-0xbe40d inclusive
// range: 0xbe444-0xbe77d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000be018(int param_1,int *param_2)

{
  byte *pbVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  ostream *poVar4;
  byte bVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  char *__dest;
  char *pcVar10;
  int iVar11;
  size_t __n;
  void *__dest_00;
  bool bVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  float fVar14;
  float fVar15;
  undefined4 ***pppuVar16;
  undefined4 local_218;
  undefined4 local_214;
  int local_210;
  int local_20c;
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [8];
  byte *local_1f8;
  byte *local_1f4;
  undefined4 local_1f0;
  void *local_1ec;
  void *local_1e8;
  void *local_1e4;
  undefined4 ****local_1e0;
  undefined4 ****local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  int local_1d0;
  int local_1cc;
  undefined1 *local_1c8;
  undefined4 local_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [16];
  undefined1 *local_198;
  undefined4 local_194;
  undefined1 auStack_190 [16];
  undefined4 **local_180;
  undefined4 local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 ****local_168;
  undefined4 ***local_164;
  undefined4 ****local_160;
  undefined1 *local_15c;
  undefined4 local_158;
  undefined1 *puStack_154;
  undefined4 local_150;
  undefined1 *puStack_14c;
  void *local_148 [3];
  undefined1 auStack_13c [28];
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 local_118 [8];
  byte *local_110;
  undefined4 local_10c;
  byte *local_108;
  byte *local_104;
  byte *local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  undefined1 local_f0 [4];
  undefined4 local_ec;
  undefined1 auStack_e8 [56];
  int local_b0;
  int local_ac;
  undefined4 local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_000b1878(local_148);
  local_1f8 = (byte *)0x0;
  local_1f4 = (byte *)0x0;
  local_1f0 = 0;
  local_1ec = (void *)0x0;
  local_1e8 = (void *)0x0;
  local_1e4 = (void *)0x0;
  iVar3 = (**(code **)(*(int *)*param_2 + 0x24))
                    ((int *)*param_2,&local_1f8,&local_1ec,&local_218,&local_210);
  if (iVar3 == 0) {
    FUN_0024f8a8(auStack_208,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1f07);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_208);
    std::operator<<(poVar4,"relocation: create safe gridmap fail");
    FUN_0024ff84(auStack_208);
    *(undefined1 *)(param_1 + 0x4790) = 0;
    goto LAB_000be0a6;
  }
  FUN_000ad0b4(&local_1c8,"1");
  FUN_000723e8(local_148,&local_1c8);
  if (local_1c8 != auStack_1c0) {
    operator_delete(local_1c8);
  }
  local_1e8 = local_1ec;
  pbVar1 = local_1f8;
  if (local_1e4 != local_1ec) {
    FUN_000741c0(&local_1ec);
    pbVar1 = local_1f8;
  }
  for (; local_1f4 != pbVar1; pbVar1 = pbVar1 + 1) {
    if (*pbVar1 - 0x50 < 0x79) {
      bVar5 = 0;
    }
    else {
      bVar5 = 0xff;
    }
    *pbVar1 = bVar5;
  }
  sVar6 = local_210 * local_20c;
  local_104 = local_1f8 + sVar6;
  local_10c = 0;
  local_fc = 0;
  local_f8 = local_118;
  local_120 = 0x42ff4000;
  local_f4 = local_f0;
  local_11c = 2;
  local_ec = 1;
  local_110 = local_1f8;
  local_108 = local_1f8;
  local_100 = local_104;
  FUN_000ad0b4(&local_1b0,"2");
  FUN_000723e8(local_148,&local_1b0);
  if (local_1b0 != auStack_1a8) {
    operator_delete(local_1b0);
  }
  local_78 = 0xffffffff;
  fVar14 = 0.6 / (float)*(double *)(*param_2 + 0x10);
  fVar15 = 0.40000004 / (float)*(double *)(*param_2 + 0x10);
  local_74 = (undefined1 *)0xffffffff;
  local_b0 = (int)(fVar14 + fVar14 + 1.0);
  pppuVar16 = (undefined4 ***)(int)(fVar15 + fVar15 + 1.0);
  local_ac = local_b0;
  FUN_00369ea0(auStack_e8,2,&local_b0,&local_78);
  local_78 = 0xffffffff;
  local_74 = (undefined1 *)0xffffffff;
  local_168 = (undefined4 ****)pppuVar16;
  local_164 = pppuVar16;
  FUN_00369ea0(&local_b0,2,&local_168,&local_78);
  FUN_0028297c(&local_1b0,&local_120);
  FUN_002829f4(&local_198,&local_120);
  local_4c = &local_48;
  local_78 = 0x42ff0000;
  local_50 = &local_70;
  local_44 = 0;
  local_48 = 0;
  local_6c = (undefined1 *)0x0;
  local_70 = 0;
  local_74 = (undefined1 *)0x0;
  local_58 = 0;
  local_5c = (undefined1 *)0x0;
  local_60 = 0;
  local_68 = 0;
  local_64 = (undefined1 *)0x0;
  local_54 = 0;
  FUN_0028297c(&local_180,&local_78);
  local_1c4 = 0xffffffff;
  memset(&local_168,0,0x20);
  local_168 = (undefined4 ****)0xffffffff;
  local_164 = (undefined4 ***)&DAT_7fefffff;
  local_160 = (undefined4 ****)0xffffffff;
  local_15c = &DAT_7fefffff;
  local_158 = 0xffffffff;
  puStack_154 = &DAT_7fefffff;
  local_150 = 0xffffffff;
  puStack_14c = &DAT_7fefffff;
  FUN_0036b028(&local_1b0,&local_198,&local_180,&local_1c8,1,0,&local_168);
  FUN_00050150(&local_78);
  FUN_0028297c(&local_198,&local_120);
  FUN_002829f4(&local_180,&local_120);
  FUN_0028297c(&local_168,auStack_e8);
  local_1ac = 0xffffffff;
  memset(&local_78,0,0x20);
  local_78 = 0xffffffff;
  local_74 = &DAT_7fefffff;
  local_70 = 0xffffffff;
  local_6c = &DAT_7fefffff;
  local_68 = 0xffffffff;
  local_64 = &DAT_7fefffff;
  local_60 = 0xffffffff;
  local_5c = &DAT_7fefffff;
  FUN_0036aff4(&local_198,&local_180,&local_168,&local_1b0,1,0,&local_78);
  local_1e0 = (undefined4 ****)0x0;
  local_1dc = (undefined4 ****)0x0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1cc = 0;
  FUN_000ad5cc(&local_78,&local_120);
  FUN_002829f4(&local_180,&local_78);
  local_164 = (undefined4 ***)0x8004000c;
  local_15c = (undefined1 *)0x0;
  local_158 = 0;
  local_198 = (undefined1 *)0x0;
  local_168 = (undefined4 ****)&DAT_004651c8;
  local_194 = 0;
  local_160 = &local_1e0;
  FUN_0035b17c(&local_180,&local_168,0,2,&local_198);
  ppppuVar2 = local_1dc;
  if (local_1dc != local_1e0) {
    iVar11 = 0;
    ppppuVar9 = local_1e0;
    do {
      local_15c = (undefined1 *)0x0;
      local_158 = 0;
      local_164 = (undefined4 ***)0x8003000c;
      local_168 = (undefined4 ****)&PTR_DAT_00465190;
      local_160 = ppppuVar9;
      uVar13 = FUN_0035c1c8(&local_168,0);
      if ((double)CONCAT44(extraout_s1,uVar13) < 100.0) {
        if (local_1d0 == local_1cc) {
          FUN_000542d8(&local_1d4,ppppuVar9);
        }
        else {
          if (local_1d0 != 0) {
            FUN_000bdfb4(local_1d0,ppppuVar9);
          }
          local_1d0 = local_1d0 + 0xc;
        }
      }
      ppppuVar9 = ppppuVar9 + 3;
      if (400.0 < (double)CONCAT44(extraout_s1,uVar13)) {
        iVar11 = iVar3;
      }
    } while (ppppuVar2 != ppppuVar9);
    if (iVar11 != 0) {
      FUN_002829f4(&local_198,&local_120);
      local_17c = 0x8004000c;
      local_174 = 0;
      local_170 = 0;
      local_180 = (undefined4 **)&PTR_DAT_00465190;
      local_178 = &local_1d4;
      memset(&local_168,0,0x20);
      uVar13 = FUN_00282bf4();
      local_1ac = 0;
      FUN_0035b1b0(&local_198,&local_180,0xffffffff,&local_168,0xffffffff,8,uVar13,0x7fffffff,
                   &local_1b0);
    }
  }
  FUN_0028297c(&local_1b0,&local_120);
  FUN_002829f4(&local_198,&local_120);
  FUN_0028297c(&local_180,&local_b0);
  local_1c4 = 0xffffffff;
  memset(&local_168,0,0x20);
  local_168 = (undefined4 ****)0xffffffff;
  local_164 = (undefined4 ***)&DAT_7fefffff;
  local_160 = (undefined4 ****)0xffffffff;
  local_15c = &DAT_7fefffff;
  local_158 = 0xffffffff;
  puStack_154 = &DAT_7fefffff;
  local_150 = 0xffffffff;
  puStack_14c = &DAT_7fefffff;
  FUN_0036b028(&local_1b0,&local_198,&local_180,&local_1c8,1,0,&local_168);
  FUN_000ad0b4(&local_198,"3");
  FUN_000723e8(local_148,&local_198);
  if (local_198 != auStack_190) {
    operator_delete(local_198);
  }
  pbVar1 = local_110;
  pcVar7 = *(char **)(param_1 + 0x4774);
  if ((uint)(*(int *)(param_1 + 0x477c) - (int)pcVar7) < sVar6) {
    __dest = operator_new(sVar6);
    if (sVar6 != 0) {
      memmove(__dest,pbVar1,sVar6);
    }
    if (*(void **)(param_1 + 0x4774) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x4774));
    }
    pcVar7 = __dest + sVar6;
    *(char **)(param_1 + 0x4774) = __dest;
    *(char **)(param_1 + 0x4778) = pcVar7;
    *(char **)(param_1 + 0x477c) = pcVar7;
  }
  else {
    __dest_00 = *(void **)(param_1 + 0x4778);
    __n = (int)__dest_00 - (int)pcVar7;
    if (__n < sVar6) {
      if (__n != 0) {
        memmove(pcVar7,local_110,__n);
        __dest_00 = *(void **)(param_1 + 0x4778);
      }
      sVar6 = sVar6 - __n;
      if (sVar6 != 0) {
        memmove(__dest_00,pbVar1 + __n,sVar6);
      }
      pcVar7 = (char *)((int)__dest_00 + sVar6);
      *(char **)(param_1 + 0x4778) = pcVar7;
      __dest = *(char **)(param_1 + 0x4774);
    }
    else {
      if (sVar6 == 0) {
        __dest = pcVar7;
      }
      else {
        pcVar7 = memmove(pcVar7,local_110,sVar6);
        __dest = *(char **)(param_1 + 0x4774);
      }
      pcVar7 = pcVar7 + sVar6;
      *(char **)(param_1 + 0x4778) = pcVar7;
    }
  }
  iVar11 = (int)pcVar7 - (int)__dest;
  *(undefined4 *)(param_1 + 0x4784) = local_214;
  *(undefined4 *)(param_1 + 0x4780) = local_218;
  *(int *)(param_1 + 0x4788) = local_210;
  *(int *)(param_1 + 0x478c) = local_20c;
  if (iVar11 >> 2 < 1) {
LAB_000be602:
    if (iVar11 == 2) {
LAB_000be712:
      if (*__dest != '\0') goto LAB_000be722;
      __dest = __dest + 1;
    }
    else {
      if (iVar11 == 3) {
        if (*__dest != '\0') goto LAB_000be722;
        __dest = __dest + 1;
        goto LAB_000be712;
      }
      if (iVar11 != 1) {
        bVar12 = false;
        goto LAB_000be61a;
      }
    }
    if (*__dest == '\0') {
      bVar12 = false;
    }
    else {
LAB_000be722:
      bVar12 = __dest != pcVar7;
    }
  }
  else {
    if (*__dest == '\0') {
      if (__dest[1] == '\0') {
        if (__dest[2] == '\0') {
          pcVar8 = __dest + (iVar11 >> 2) * 4;
          pcVar10 = __dest;
          if (__dest[3] == '\0') {
            while (__dest = pcVar10 + 4, pcVar8 != __dest) {
              if (pcVar10[4] != '\0') goto LAB_000be72c;
              if (pcVar10[5] != '\0') {
                __dest = pcVar10 + 5;
                goto LAB_000be722;
              }
              if (pcVar10[6] != '\0') {
                __dest = pcVar10 + 6;
                goto LAB_000be722;
              }
              if (pcVar10[7] != '\0') {
                __dest = pcVar10 + 7;
                goto LAB_000be722;
              }
              pcVar10 = __dest;
            }
            iVar11 = (int)pcVar7 - (int)pcVar8;
            __dest = pcVar8;
            goto LAB_000be602;
          }
          __dest = __dest + 3;
        }
        else {
          __dest = __dest + 2;
        }
      }
      else {
        __dest = __dest + 1;
      }
      goto LAB_000be722;
    }
LAB_000be72c:
    bVar12 = __dest != pcVar7;
  }
LAB_000be61a:
  *(bool *)(param_1 + 0x4790) = bVar12;
  FUN_000ad0b4(&local_180,"4");
  FUN_000723e8(local_148,&local_180);
  if (local_180 != &local_178) {
    operator_delete(local_180);
  }
  FUN_0024f8a8(auStack_200,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
               ,0x1f4e);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_200);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"create_safe_gridmap, t=",0x17);
  FUN_00029584(&local_168,local_148);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,(char *)local_168,(int)local_164);
  if ((undefined4 *****)local_168 != &local_160) {
    operator_delete(local_168);
  }
  FUN_0024ff84(auStack_200);
  FUN_00050150(&local_78);
  FUN_00051af0(&local_1d4);
  FUN_00051af0(&local_1e0);
  FUN_00050150(&local_b0);
  FUN_00050150(auStack_e8);
  FUN_00050150(&local_120);
LAB_000be0a6:
  if (local_1ec != (void *)0x0) {
    operator_delete(local_1ec);
  }
  if (local_1f8 != (byte *)0x0) {
    operator_delete(local_1f8);
  }
  FUN_0002cfb8(auStack_13c);
  if (local_148[0] != (void *)0x0) {
    operator_delete(local_148[0]);
  }
  return iVar3;
}

