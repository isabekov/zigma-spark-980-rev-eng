// rea decompile_all
// name: FUN_000cbfbc
// address: 0xcbfbc
// body: available
// range: 0xcbfbc-0xcc1af inclusive
// range: 0xcc1d2-0xcc1d9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cbfbc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  ostream *poVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  int iVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  int local_90;
  undefined1 auStack_84 [8];
  float local_7c;
  float local_78;
  void *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  void *local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  
  local_74 = (void *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_68 = (void *)0x0;
  local_64 = 0;
  local_60 = 0;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  FUN_000f3958(100);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar14 = __cxa_guard_acquire(&DAT_0047e434), iVar14 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  FUN_0006b31c(&DAT_0047e440,&local_74);
  if ((local_40 == 0) && (local_3c == 0)) {
    FUN_0024f8a8(auStack_84,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
                 ,0x38e);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_84);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"\t\tNo map read",0xd);
    FUN_0024ff84(auStack_84);
  }
  else {
    fVar13 = (float)VectorSignedToFloat(local_3c + -1,(byte)(in_fpscr >> 0x16) & 3);
    iVar11 = (int)(local_48 - 1.0);
    iVar14 = (int)(fVar13 - local_44);
    if (local_3c < 1) {
      local_90 = 0;
    }
    else {
      iVar7 = iVar14 - local_3c;
      local_90 = 0;
      iVar10 = iVar11;
      do {
        if (0 < local_40) {
          iVar9 = -iVar11;
          fVar13 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = fVar13 * local_38;
          do {
            while ((*(byte *)((int)local_68 + iVar10 + iVar9) & 10) == 0) {
LAB_000cc078:
              iVar9 = iVar9 + 1;
              if (iVar9 == local_40 - iVar11) goto LAB_000cc0f8;
            }
            fVar12 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            fVar12 = fVar12 * local_38;
            if (*(int *)(param_1 + 0x4c) != 0) {
              iVar6 = param_1 + 0x48;
              iVar8 = *(int *)(param_1 + 0x4c);
              do {
                while( true ) {
                  fVar15 = *(float *)(iVar8 + 0x10);
                  uVar1 = in_fpscr & 0xfffffff;
                  uVar2 = uVar1 | (uint)(fVar12 < fVar15) << 0x1f | (uint)(fVar12 == fVar15) << 0x1e
                  ;
                  in_fpscr = uVar2 | (uint)(NAN(fVar12) || NAN(fVar15)) << 0x1c;
                  bVar4 = (byte)(uVar2 >> 0x18);
                  if ((bool)(bVar4 >> 6 & 1) || bVar4 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_000cc130:
                  iVar8 = *(int *)(iVar8 + 0xc);
                  if (iVar8 == 0) goto LAB_000cc0c2;
                }
                fVar15 = *(float *)(iVar8 + 0x14);
                uVar1 = uVar1 | (uint)(fVar13 < fVar15) << 0x1f | (uint)(fVar13 == fVar15) << 0x1e;
                in_fpscr = uVar1 | (uint)(NAN(fVar13) || NAN(fVar15)) << 0x1c;
                bVar4 = (byte)(uVar1 >> 0x18);
                if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_000cc130;
                piVar3 = (int *)(iVar8 + 8);
                iVar6 = iVar8;
                iVar8 = *piVar3;
              } while (*piVar3 != 0);
LAB_000cc0c2:
              if ((((iVar6 != param_1 + 0x48) &&
                   (in_fpscr = in_fpscr & 0xfffffff, *(float *)(iVar6 + 0x10) <= fVar12)) &&
                  (*(float *)(iVar6 + 0x14) <= fVar13)) && (0.0 <= *(float *)(iVar6 + 0x18)))
              goto LAB_000cc078;
            }
            local_7c = fVar12;
            local_78 = fVar13;
            FUN_000cbea4(fVar12,fVar13,param_1);
            iVar9 = iVar9 + 1;
            local_90 = local_90 + 1;
          } while (iVar9 != local_40 - iVar11);
        }
LAB_000cc0f8:
        iVar14 = iVar14 + -1;
        iVar10 = iVar10 + local_40;
      } while (iVar7 != iVar14);
    }
    *(int *)(param_1 + 0x2120) = local_90;
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  if (local_68 != (void *)0x0) {
    operator_delete(local_68);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
  return;
}

