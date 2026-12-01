// rea decompile_all
// name: FUN_000b6324
// address: 0xb6324
// body: available
// range: 0xb6324-0xb66a7 inclusive
// range: 0xb66d8-0xb678b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000b6324(int *param_1,uint param_2,uint *param_3)

{
  float *pfVar1;
  float fVar2;
  ostream *poVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *__dest;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  undefined8 in_d0;
  float fVar14;
  uint *local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  float local_40;
  float local_3c;
  uint local_38;
  uint uStack_34;
  
  fVar2 = (float)in_d0;
  fVar14 = (float)((ulonglong)in_d0 >> 0x20);
  FUN_0024f8a8(&local_48,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x22e0);
  poVar3 = (ostream *)FUN_0024ffcc(&local_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"check area=",0xb);
  poVar3 = std::ostream::_M_insert<double>((double)fVar14);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,", count=",8);
  std::ostream::operator<<(poVar3,param_2);
  FUN_0024ff84(&local_48);
  local_50 = *param_3;
  uStack_4c = param_3[1];
  if (0.59 <= fVar2) {
    local_58 = (uint *)param_1[1];
    local_48 = local_50;
    uStack_44 = uStack_4c;
    local_40 = fVar2;
    local_3c = fVar14;
    local_38 = param_2;
    if (local_58 == (uint *)param_1[2]) {
      FUN_000b626c(param_1,&local_48);
      local_58 = (uint *)param_1[1];
    }
    else {
      if (local_58 != (uint *)0x0) {
        *local_58 = local_50;
        local_58[1] = uStack_4c;
        local_58[2] = (uint)fVar2;
        local_58[3] = (uint)fVar14;
        local_58[4] = param_2;
        local_58[5] = uStack_34;
      }
      local_58 = local_58 + 6;
      param_1[1] = (int)local_58;
    }
    __dest = (uint *)*param_1;
    local_54 = ((int)local_58 - (int)__dest >> 3) * -0x55555555;
    iVar8 = (int)local_54 >> 2;
    puVar9 = __dest;
    if (iVar8 < 1) {
      uVar4 = local_54;
LAB_000b66ea:
      if (uVar4 == 2) {
LAB_000b670a:
        uVar4 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
        bVar13 = uStack_4c <= uVar4;
        if (uVar4 == uStack_4c) {
          bVar13 = local_50 <= *puVar9 + 3000000;
        }
        if (bVar13) {
          puVar9 = puVar9 + 6;
LAB_000b6728:
          uVar4 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
          bVar13 = uStack_4c <= uVar4;
          if (uVar4 == uStack_4c) {
            bVar13 = local_50 <= *puVar9 + 3000000;
          }
          if (bVar13) goto LAB_000b66f6;
        }
        goto LAB_000b660a;
      }
      if (uVar4 == 3) {
        uVar4 = puVar9[1] + (uint)(0xffd2393f < *puVar9);
        bVar13 = uStack_4c <= uVar4;
        if (uVar4 == uStack_4c) {
          bVar13 = local_50 <= *puVar9 + 3000000;
        }
        if (!bVar13) goto LAB_000b660a;
        puVar9 = puVar9 + 6;
        goto LAB_000b670a;
      }
      if (uVar4 == 1) goto LAB_000b6728;
LAB_000b66f6:
      puVar9 = local_58;
    }
    else {
      uVar4 = __dest[1] + (uint)(0xffd2393f < *__dest);
      bVar13 = uStack_4c <= uVar4;
      if (uVar4 == uStack_4c) {
        bVar13 = local_50 <= *__dest + 3000000;
      }
      if (bVar13) {
        uVar4 = __dest[7] + (uint)(0xffd2393f < __dest[6]);
        bVar13 = uStack_4c <= uVar4;
        if (uVar4 == uStack_4c) {
          bVar13 = local_50 <= __dest[6] + 3000000;
        }
        if (bVar13) {
          uVar4 = __dest[0xd] + (uint)(0xffd2393f < __dest[0xc]);
          bVar13 = uStack_4c <= uVar4;
          if (uVar4 == uStack_4c) {
            bVar13 = local_50 <= __dest[0xc] + 3000000;
          }
          if (bVar13) {
            do {
              puVar10 = puVar9;
              uVar4 = puVar10[0x13] + (uint)(0xffd2393f < puVar10[0x12]);
              bVar13 = uStack_4c <= uVar4;
              if (uVar4 == uStack_4c) {
                bVar13 = local_50 <= puVar10[0x12] + 3000000;
              }
              if (!bVar13) {
                puVar9 = puVar10 + 0x12;
                goto LAB_000b660a;
              }
              iVar8 = iVar8 + -1;
              puVar9 = puVar10 + 0x18;
              if (iVar8 == 0) {
                uVar4 = ((int)local_58 - (int)puVar9 >> 3) * -0x55555555;
                goto LAB_000b66ea;
              }
              uVar4 = puVar10[0x19] + (uint)(0xffd2393f < puVar10[0x18]);
              bVar13 = uStack_4c <= uVar4;
              if (uVar4 == uStack_4c) {
                bVar13 = local_50 <= puVar10[0x18] + 3000000;
              }
              if (!bVar13) goto LAB_000b660a;
              uVar4 = puVar10[0x1f] + (uint)(0xffd2393f < puVar10[0x1e]);
              bVar13 = uStack_4c <= uVar4;
              if (uVar4 == uStack_4c) {
                bVar13 = local_50 <= puVar10[0x1e] + 3000000;
              }
              if (!bVar13) {
                puVar9 = puVar10 + 0x1e;
                goto LAB_000b660a;
              }
              uVar4 = puVar10[0x25] + (uint)(0xffd2393f < puVar10[0x24]);
              bVar13 = uStack_4c <= uVar4;
              if (uVar4 == uStack_4c) {
                bVar13 = local_50 <= puVar10[0x24] + 3000000;
              }
            } while (bVar13);
            puVar9 = puVar10 + 0x24;
          }
          else {
            puVar9 = __dest + 0xc;
          }
        }
        else {
          puVar9 = __dest + 6;
        }
      }
LAB_000b660a:
      if (puVar9 != local_58) {
        if (local_58 != puVar9 + 6) {
          puVar11 = puVar9 + 0xc;
          puVar12 = (uint *)(((int)local_58 - (int)puVar11 & 0xfffffff8U) + 0x48 + (int)puVar9);
          puVar10 = puVar9;
          do {
            uVar4 = puVar11[-5] + (uint)(0xffd2393f < puVar11[-6]);
            bVar13 = uStack_4c <= uVar4;
            if (uVar4 == uStack_4c) {
              bVar13 = local_50 <= puVar11[-6] + 3000000;
            }
            puVar9 = puVar10;
            if (bVar13) {
              uVar4 = puVar11[-5];
              uVar5 = puVar11[-4];
              uVar7 = puVar11[-3];
              puVar9 = puVar10 + 6;
              *puVar10 = puVar11[-6];
              puVar10[1] = uVar4;
              puVar10[2] = uVar5;
              puVar10[3] = uVar7;
              uVar4 = puVar11[-1];
              puVar10[4] = puVar11[-2];
              puVar10[5] = uVar4;
            }
            puVar11 = puVar11 + 6;
            puVar10 = puVar9;
          } while (puVar11 != puVar12);
          if (puVar9 == local_58) goto LAB_000b667e;
        }
        param_1[1] = (int)puVar9;
        local_54 = ((int)puVar9 - (int)__dest >> 3) * -0x55555555;
      }
    }
LAB_000b667e:
    if ((10 < local_54) && (puVar9 = puVar9 + -0x3c, __dest != puVar9)) {
      memmove(__dest,puVar9,0xf0);
      param_1[1] = (int)__dest + (param_1[1] - (int)puVar9);
    }
  }
  if ((char)param_1[3] == '\0') {
    iVar6 = *param_1;
    iVar8 = param_1[1];
    if (((iVar8 - iVar6 >> 3) * -0x55555555 == 10) && (fVar2 < 0.58)) {
      fVar14 = 0.0;
      if (iVar8 != iVar6) {
        do {
          pfVar1 = (float *)(iVar6 + 8);
          iVar6 = iVar6 + 0x18;
          fVar14 = fVar14 + *pfVar1;
        } while (iVar6 != iVar8);
        fVar14 = (fVar14 / 10.0) * 0.9;
      }
      if (fVar2 < fVar14) {
        FUN_0024f8a8(&local_48,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x2305);
        poVar3 = (ostream *)FUN_0024ffcc(&local_48);
        std::operator<<(poVar3,"wrong map trigger warning");
        FUN_0024ff84(&local_48);
        FUN_000b0c10(param_1,&local_50);
        *(undefined1 *)(param_1 + 3) = 1;
        uVar4 = uStack_4c + (0xffd2393f < local_50);
        param_1[4] = local_50;
        param_1[5] = uStack_4c;
        bVar13 = uVar4 <= uStack_4c;
        if (uStack_4c == uVar4) {
          bVar13 = local_50 + 3000000 <= local_50;
        }
        if (bVar13) {
          return 2;
        }
        iVar8 = 1;
        goto LAB_000b6498;
      }
    }
  }
  else {
    uVar4 = param_1[4] + 3000000;
    uVar5 = param_1[5] + (uint)(0xffd2393f < (uint)param_1[4]);
    bVar13 = uStack_4c <= uVar5;
    if (uVar5 == uStack_4c) {
      bVar13 = local_50 <= uVar4;
    }
    if (bVar13) {
      bVar13 = uVar5 <= uStack_4c;
      if (uStack_4c == uVar5) {
        bVar13 = uVar4 <= local_50;
      }
      if (!bVar13) {
        iVar8 = 0;
LAB_000b6498:
        if (0.4 <= fVar2) {
          return iVar8 << 1;
        }
        FUN_0024f8a8(&local_48,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x2311);
        poVar3 = (ostream *)FUN_0024ffcc(&local_48);
        std::operator<<(poVar3,"wrong map trigger error");
        FUN_0024ff84(&local_48);
        if (iVar8 == 0) {
          iVar8 = 4;
        }
        else {
          iVar8 = 6;
        }
        *(undefined1 *)(param_1 + 3) = 0;
        param_1[1] = *param_1;
        param_1[4] = 0;
        param_1[5] = 0;
        return iVar8;
      }
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[1] = *param_1;
    }
  }
  return 0;
}

