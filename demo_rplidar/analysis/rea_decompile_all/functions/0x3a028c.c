// rea decompile_all
// name: FUN_003a028c
// address: 0x3a028c
// body: available
// range: 0x3a028c-0x3a06f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0572 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a028c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  uint __n;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  void *__dest_00;
  int iVar7;
  bool bVar8;
  uint local_50c [2];
  int local_504;
  char local_500 [84];
  byte local_4ac;
  byte local_4ab;
  byte local_4aa;
  byte local_4a9;
  byte local_42c;
  byte local_42b;
  byte local_42a;
  byte local_429;
  undefined1 local_428;
  undefined1 local_427;
  undefined1 local_426;
  undefined1 local_425;
  
  local_50c[0] = param_3;
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if (param_3 < 9) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"too short");
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x46e) << 0x10) < 0) {
    FUN_0039faa4(param_1,param_3);
    return;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x46e) << 0x1d) < 0) {
    pcVar5 = "too many profiles";
  }
  else {
    if (param_3 < 0x51) {
      FUN_0039f908(param_1,local_500);
      local_50c[0] = local_50c[0] - param_3;
    }
    else {
      FUN_0039f908(param_1,local_500);
      local_50c[0] = local_50c[0] - 0x51;
      param_3 = 0x51;
    }
    if (local_500[0] == '\0') {
      pcVar5 = "bad keyword";
    }
    else {
      pcVar5 = local_500;
      uVar4 = 0;
      while( true ) {
        uVar6 = uVar4 + 1;
        bVar8 = 0x4e < uVar6;
        if (uVar6 < 0x50) {
          bVar8 = param_3 <= uVar6;
        }
        if (bVar8) break;
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 == '\0') goto LAB_003a038a;
        uVar4 = uVar6;
      }
      if (0x4e < uVar4) {
        pcVar5 = "bad keyword";
        goto LAB_003a02c8;
      }
LAB_003a038a:
      __n = uVar4 + 2;
      if (__n < param_3) {
        if (local_500[__n] == '\0') {
          iVar2 = *(int *)(param_1 + 0x1c8);
          if (iVar2 != 0) {
            local_425 = (undefined1)iVar2;
            local_427 = (undefined1)((uint)iVar2 >> 0x10);
            local_428 = (undefined1)((uint)iVar2 >> 0x18);
            local_426 = (undefined1)((uint)iVar2 >> 8);
            FUN_00393a30(&local_428,0x40,4," using zstream");
            FUN_00393db4(param_1,&local_428);
            *(undefined4 *)(param_1 + 0x1c8) = 0;
          }
          *(undefined4 *)(param_1 + 0x1cc) = 0;
          *(undefined4 *)(param_1 + 0x1d0) = 0;
          *(undefined4 *)(param_1 + 0x1d8) = 0;
          *(undefined4 *)(param_1 + 0x1dc) = 0;
          if (*(int *)(param_1 + 0x1c0) << 0x1e < 0) {
            iVar2 = FUN_003afc14(param_1 + 0x1cc);
            if (iVar2 != 0) {
LAB_003a044c:
              FUN_00390628(param_1,iVar2);
              pcVar5 = *(char **)(param_1 + 0x1e4);
              goto LAB_003a02c8;
            }
          }
          else {
            iVar2 = FUN_003afd30(param_1 + 0x1cc,"1.2.8",0x38);
            if (iVar2 != 0) goto LAB_003a044c;
            *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
          }
          *(char **)(param_1 + 0x1cc) = local_500 + uVar4 + 3;
          *(uint *)(param_1 + 0x1d0) = (param_3 - 2) - uVar6;
          *(undefined4 *)(param_1 + 0x1c8) = 0x69434350;
          local_504 = 0x84;
          if (*(int *)(param_1 + 0x264) == 0x69434350) {
            *(undefined4 *)(param_1 + 0x1dc) = 0;
            *(byte **)(param_1 + 0x1d8) = &local_4ac;
            FUN_0039f928(param_1,&local_428,local_50c,&local_504,0);
            if (local_504 != 0) {
LAB_003a0568:
              pcVar5 = *(char **)(param_1 + 0x1e4);
              goto LAB_003a041e;
            }
            iVar3 = param_1 + 0x424;
            uVar4 = (uint)local_4a9 + (uint)local_4ab * 0x10000 + (uint)local_4ac * 0x1000000 +
                    (uint)local_4aa * 0x100;
            iVar2 = FUN_00390748(param_1,iVar3,local_500);
            if ((iVar2 == 0) ||
               (iVar2 = FUN_00390784(param_1,iVar3,local_500,uVar4,&local_4ac,
                                     *(undefined1 *)(param_1 + 0x29f)), iVar2 == 0)) {
LAB_003a04ec:
              bVar8 = false;
              pcVar5 = (char *)0x0;
            }
            else {
              __dest_00 = *(void **)(param_1 + 0x400);
              iVar2 = (uint)local_42b * 0x10000 + (uint)local_42c * 0x1000000 + (uint)local_429 +
                      (uint)local_42a * 0x100;
              if (__dest_00 == (void *)0x0) {
LAB_003a05da:
                __dest_00 = (void *)FUN_00394d8c(param_1,uVar4);
                if (__dest_00 != (void *)0x0) {
                  *(void **)(param_1 + 0x400) = __dest_00;
                  *(uint *)(param_1 + 0x404) = uVar4;
                  goto LAB_003a0538;
                }
                pcVar5 = "out of memory";
                bVar8 = false;
                goto LAB_003a0420;
              }
              if (*(uint *)(param_1 + 0x404) < uVar4) {
                *(undefined4 *)(param_1 + 0x400) = 0;
                *(undefined4 *)(param_1 + 0x404) = 0;
                FUN_00394f0c(param_1,__dest_00);
                goto LAB_003a05da;
              }
LAB_003a0538:
              memcpy(__dest_00,&local_4ac,0x84);
              iVar7 = iVar2 * 0xc;
              local_504 = iVar7;
              if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
                *(int *)(param_1 + 0x1d8) = (int)__dest_00 + 0x84;
                *(undefined4 *)(param_1 + 0x1dc) = 0;
                FUN_0039f928(param_1,&local_428,local_50c,&local_504,0);
              }
              else {
                *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
              }
              if (local_504 != 0) goto LAB_003a0568;
              iVar1 = FUN_00390a10(param_1,iVar3,local_500,uVar4,__dest_00);
              if (iVar1 == 0) goto LAB_003a04ec;
              local_504 = (uVar4 - 0x84) + iVar2 * -0xc;
              if (*(int *)(param_1 + 0x1c8) == *(int *)(param_1 + 0x264)) {
                *(int *)(param_1 + 0x1d8) = iVar7 + 0x84 + (int)__dest_00;
                *(undefined4 *)(param_1 + 0x1dc) = 0;
                FUN_0039f928(param_1,&local_428,local_50c,&local_504,1);
              }
              else {
                *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
              }
              if (local_50c[0] == 0) {
                if (local_504 == 0) {
LAB_003a0612:
                  FUN_0039faa4(param_1,local_50c[0]);
                  FUN_0039273c(param_1,iVar3,__dest_00,*(undefined4 *)(param_1 + 0x1fc));
                  if (param_2 == 0) {
LAB_003a0684:
                    *(undefined4 *)(param_1 + 0x1c8) = 0;
                    return;
                  }
                  FUN_0038fe70(param_1,param_2,0x10,0);
                  __dest = (void *)FUN_00394d8c(param_1,__n);
                  *(void **)(param_2 + 0x74) = __dest;
                  if (__dest != (void *)0x0) {
                    memcpy(__dest,local_500,__n);
                    *(void **)(param_2 + 0x78) = __dest_00;
                    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x10;
                    *(uint *)(param_2 + 0x7c) = uVar4;
                    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x1000;
                    *(undefined4 *)(param_1 + 0x400) = 0;
                    FUN_00390724(param_1,param_2);
                    goto LAB_003a0684;
                  }
                  pcVar5 = "out of memory";
                  *(ushort *)(param_1 + 0x46e) =
                       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x46e) << 0x11) >> 0x10) >>
                        1);
                  FUN_00390724(param_1,param_2);
                  bVar8 = true;
                }
                else {
                  pcVar5 = "truncated";
                  bVar8 = false;
                }
              }
              else if ((*(uint *)(param_1 + 0x1c0) & 0x100000) == 0) {
                pcVar5 = "extra compressed data";
                bVar8 = false;
              }
              else {
                if (local_504 == 0) {
                  FUN_00393db4(param_1,"extra compressed data");
                  goto LAB_003a0612;
                }
                bVar8 = false;
                pcVar5 = "truncated";
              }
            }
          }
          else {
            pcVar5 = "zstream unclaimed";
            *(char **)(param_1 + 0x1e4) = "zstream unclaimed";
LAB_003a041e:
            bVar8 = false;
          }
LAB_003a0420:
          *(undefined4 *)(param_1 + 0x1c8) = 0;
          if (bVar8) goto LAB_003a02d0;
        }
        else {
          pcVar5 = "bad compression method";
        }
      }
      else {
        pcVar5 = "bad compression method";
      }
    }
  }
LAB_003a02c8:
  FUN_0039faa4(param_1,local_50c[0]);
LAB_003a02d0:
  *(ushort *)(param_1 + 0x46e) =
       ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0x46e) << 0x11) >> 0x10) >> 1);
  FUN_00390724(param_1,param_2);
  if (pcVar5 != (char *)0x0) {
    FUN_00393eec(param_1,pcVar5);
  }
  return;
}

