// rea decompile_all
// name: FUN_0006cc2c
// address: 0x6cc2c
// body: available
// range: 0x6cc2c-0x6d86b inclusive
// range: 0x6da18-0x6ddcf inclusive
// range: 0x6dddc-0x6dded inclusive
// range: 0x6de3e-0x6de47 inclusive
// range: 0x6de4e-0x6de51 inclusive
// range: 0x6de7a-0x6de8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6db9e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6ddaa to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6ddea to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6de4e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6de7e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006cdec) */
/* WARNING: Removing unreachable block (ram,0x0006dbfa) */
/* WARNING: Removing unreachable block (ram,0x0006dc06) */
/* WARNING: Removing unreachable block (ram,0x0006dc0e) */
/* WARNING: Removing unreachable block (ram,0x0006cdf6) */
/* WARNING: Removing unreachable block (ram,0x0006da7e) */
/* WARNING: Removing unreachable block (ram,0x0006da8c) */
/* WARNING: Removing unreachable block (ram,0x0006da94) */
/* WARNING: Removing unreachable block (ram,0x0006ce00) */
/* WARNING: Removing unreachable block (ram,0x0006dba2) */
/* WARNING: Removing unreachable block (ram,0x0006dbae) */
/* WARNING: Removing unreachable block (ram,0x0006dbb6) */
/* WARNING: Removing unreachable block (ram,0x0006ce0a) */
/* WARNING: Removing unreachable block (ram,0x0006dd00) */
/* WARNING: Removing unreachable block (ram,0x0006dd0c) */
/* WARNING: Removing unreachable block (ram,0x0006dd14) */
/* WARNING: Removing unreachable block (ram,0x0006ce14) */
/* WARNING: Removing unreachable block (ram,0x0006dd1c) */
/* WARNING: Removing unreachable block (ram,0x0006dd28) */
/* WARNING: Removing unreachable block (ram,0x0006dd30) */
/* WARNING: Removing unreachable block (ram,0x0006ce1e) */
/* WARNING: Removing unreachable block (ram,0x0006dc16) */
/* WARNING: Removing unreachable block (ram,0x0006dc22) */
/* WARNING: Removing unreachable block (ram,0x0006dc2a) */
/* WARNING: Removing unreachable block (ram,0x0006ce28) */
/* WARNING: Removing unreachable block (ram,0x0006dc32) */
/* WARNING: Removing unreachable block (ram,0x0006dc3e) */
/* WARNING: Removing unreachable block (ram,0x0006dc46) */
/* WARNING: Removing unreachable block (ram,0x0006ce32) */
/* WARNING: Removing unreachable block (ram,0x0006dc4e) */
/* WARNING: Removing unreachable block (ram,0x0006dc5a) */
/* WARNING: Removing unreachable block (ram,0x0006dc62) */
/* WARNING: Removing unreachable block (ram,0x0006ce3c) */
/* WARNING: Removing unreachable block (ram,0x0006dc6a) */
/* WARNING: Removing unreachable block (ram,0x0006dc78) */
/* WARNING: Removing unreachable block (ram,0x0006dc80) */
/* WARNING: Removing unreachable block (ram,0x0006ce46) */
/* WARNING: Removing unreachable block (ram,0x0006dc88) */
/* WARNING: Removing unreachable block (ram,0x0006dc96) */
/* WARNING: Removing unreachable block (ram,0x0006dc9e) */
/* WARNING: Removing unreachable block (ram,0x0006ce50) */
/* WARNING: Removing unreachable block (ram,0x0006dca6) */
/* WARNING: Removing unreachable block (ram,0x0006dcb4) */
/* WARNING: Removing unreachable block (ram,0x0006dcbc) */
/* WARNING: Removing unreachable block (ram,0x0006ce5a) */
/* WARNING: Removing unreachable block (ram,0x0006dcc4) */
/* WARNING: Removing unreachable block (ram,0x0006dcd2) */
/* WARNING: Removing unreachable block (ram,0x0006dcda) */
/* WARNING: Removing unreachable block (ram,0x0006ce64) */
/* WARNING: Removing unreachable block (ram,0x0006dce2) */
/* WARNING: Removing unreachable block (ram,0x0006dcf0) */
/* WARNING: Removing unreachable block (ram,0x0006dcf8) */
/* WARNING: Removing unreachable block (ram,0x0006ce6e) */
/* WARNING: Removing unreachable block (ram,0x0006dbdc) */
/* WARNING: Removing unreachable block (ram,0x0006dbea) */
/* WARNING: Removing unreachable block (ram,0x0006dbf2) */
/* WARNING: Removing unreachable block (ram,0x0006ce78) */
/* WARNING: Removing unreachable block (ram,0x0006dbbe) */
/* WARNING: Removing unreachable block (ram,0x0006dbcc) */
/* WARNING: Removing unreachable block (ram,0x0006dbd4) */
/* WARNING: Removing unreachable block (ram,0x0006ce82) */
/* WARNING: Removing unreachable block (ram,0x0006ce8a) */
/* WARNING: Removing unreachable block (ram,0x0006ce98) */
/* WARNING: Removing unreachable block (ram,0x0006ce9e) */
/* WARNING: Removing unreachable block (ram,0x0006d6d8) */
/* WARNING: Removing unreachable block (ram,0x0006d83e) */
/* WARNING: Removing unreachable block (ram,0x0006d84e) */

void FUN_0006cc2c(uint param_1,uint param_2,uint param_3,uint *param_4,size_t param_5,uint param_6)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  _Result_base *this;
  size_t sVar7;
  runtime_error *this_00;
  int *__src;
  bool bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined *puVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int *__dest;
  short local_e4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  pthread_mutex_t *local_a8;
  char local_a4;
  
  local_b4 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  bVar2 = false;
  if (param_1 != 0) {
    sprintf((char *)&local_a8,"receive array: 0~%d",DAT_0048f50c);
    uVar11 = DAT_0048f364;
    if (DAT_0048f364 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f368;
    if (DAT_0048f368 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f36c;
    if (DAT_0048f36c != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f370;
    if (DAT_0048f370 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f374;
    if (DAT_0048f374 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f378;
    if (DAT_0048f378 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f37c;
    if (DAT_0048f37c != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f380;
    if (DAT_0048f380 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f384;
    if (DAT_0048f384 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f388;
    if (DAT_0048f388 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f38c;
    if (DAT_0048f38c != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f390;
    if (DAT_0048f390 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f394;
    if (DAT_0048f394 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f398;
    if (DAT_0048f398 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f39c;
    if (DAT_0048f39c != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f3a0;
    if (DAT_0048f3a0 != 0) {
      sVar7 = strlen((char *)&local_a8);
      sprintf((char *)((int)&local_a8 + sVar7),", %d",uVar11);
    }
    uVar11 = DAT_0048f50c;
    if (((((DAT_0048f50c < param_1) && (param_1 != DAT_0048f364)) && (param_1 != DAT_0048f368)) &&
        ((param_1 != DAT_0048f36c && (param_1 != DAT_0048f370)))) &&
       ((((param_1 != DAT_0048f374 && ((param_1 != DAT_0048f378 && (param_1 != DAT_0048f37c)))) &&
         (param_1 != DAT_0048f380)) &&
        ((((param_1 != DAT_0048f384 && (param_1 != DAT_0048f388)) && (param_1 != DAT_0048f38c)) &&
         (((param_1 != DAT_0048f390 && (param_1 != DAT_0048f394)) &&
          ((param_1 != DAT_0048f398 && ((param_1 != DAT_0048f39c && (param_1 != DAT_0048f3a0))))))))
        )))) {
      iVar4 = 0;
      if (DAT_0048f364 != 0) {
        if (DAT_0048f368 == 0) {
          iVar4 = 1;
        }
        else if (DAT_0048f36c == 0) {
          iVar4 = 2;
        }
        else if (DAT_0048f370 == 0) {
          iVar4 = 3;
        }
        else if (DAT_0048f374 == 0) {
          iVar4 = 4;
        }
        else if (DAT_0048f378 == 0) {
          iVar4 = 5;
        }
        else if (DAT_0048f37c == 0) {
          iVar4 = 6;
        }
        else if (DAT_0048f380 == 0) {
          iVar4 = 7;
        }
        else if (DAT_0048f384 == 0) {
          iVar4 = 8;
        }
        else if (DAT_0048f388 == 0) {
          iVar4 = 9;
        }
        else if (DAT_0048f38c == 0) {
          iVar4 = 10;
        }
        else if (DAT_0048f390 == 0) {
          iVar4 = 0xb;
        }
        else if (DAT_0048f394 == 0) {
          iVar4 = 0xc;
        }
        else if (DAT_0048f398 == 0) {
          iVar4 = 0xd;
        }
        else if (DAT_0048f39c == 0) {
          iVar4 = 0xe;
        }
        else {
          iVar4 = 0xf;
          if (DAT_0048f3a0 != 0) {
            FUN_0005f75c("error: receive_array overflow!\n");
            uVar11 = DAT_0048f50c;
            goto LAB_0006d0d4;
          }
        }
      }
      (&DAT_0048f364)[iVar4] = param_1;
LAB_0006d0d4:
      bVar2 = false;
      uVar10 = DAT_0048f50c;
LAB_0006d0f2:
      while (uVar13 = uVar11 + 1, uVar13 <= uVar11) {
        bVar2 = true;
        uVar10 = uVar13;
        uVar11 = uVar13;
      }
      if (uVar13 == DAT_0048f364) {
        iVar4 = 0;
      }
      else if (DAT_0048f368 == uVar13) {
        iVar4 = 1;
      }
      else if (uVar13 == DAT_0048f36c) {
        iVar4 = 2;
      }
      else if (uVar13 == DAT_0048f370) {
        iVar4 = 3;
      }
      else if (uVar13 == DAT_0048f374) {
        iVar4 = 4;
      }
      else if (uVar13 == DAT_0048f378) {
        iVar4 = 5;
      }
      else if (uVar13 == DAT_0048f37c) {
        iVar4 = 6;
      }
      else if (uVar13 == DAT_0048f380) {
        iVar4 = 7;
      }
      else if (uVar13 == DAT_0048f384) {
        iVar4 = 8;
      }
      else if (uVar13 == DAT_0048f388) {
        iVar4 = 9;
      }
      else if (uVar13 == DAT_0048f38c) {
        iVar4 = 10;
      }
      else if (DAT_0048f390 == uVar13) {
        iVar4 = 0xb;
      }
      else if (DAT_0048f394 == uVar13) {
        iVar4 = 0xc;
      }
      else if (uVar13 == DAT_0048f398) {
        iVar4 = 0xd;
      }
      else if (uVar13 == DAT_0048f39c) {
        iVar4 = 0xe;
      }
      else {
        if (uVar13 != DAT_0048f3a0) goto code_r0x0006d17a;
        iVar4 = 0xf;
      }
      (&DAT_0048f364)[iVar4] = 0;
      bVar2 = true;
      uVar10 = uVar13;
      uVar11 = uVar13;
      goto LAB_0006d0f2;
    }
    bVar2 = false;
    FUN_0005f75c("  drop:%d\n",param_1);
  }
  goto LAB_0006cc64;
code_r0x0006d17a:
  if (bVar2) {
    DAT_0048f50c = uVar10;
  }
  bVar2 = true;
LAB_0006cc64:
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
  if (iVar4 != 0) goto LAB_0006ddaa;
  local_e4 = (short)param_3;
  bVar3 = 0;
  puVar15 = &DAT_0048f442;
  puVar19 = &local_b8;
LAB_0006ccbc:
  do {
    uVar11 = *(uint *)(puVar15 + -0x36);
    if (uVar11 != 0) {
      bVar8 = bVar2;
      if (uVar11 != param_2) {
        bVar8 = false;
      }
      if ((bVar8) && (*(ushort *)(puVar15 + -0x32) == param_3)) {
        if (local_e4 < 0) {
          pvVar12 = (void *)FUN_000629dc(param_3,param_4,param_5);
        }
        else if (param_3 == *param_4) {
          pvVar12 = malloc(param_5);
          pvVar12 = memcpy(pvVar12,param_4,param_5);
        }
        else {
          pvVar12 = (void *)0x0;
        }
        *(void **)(puVar15 + -0x2e) = pvVar12;
        puVar16 = puVar15 + 0x10;
        puVar15[-0x2f] = 1;
        puVar15[-0x30] = 1;
        bVar3 = 1;
        *(undefined1 *)puVar19 = 1;
        puVar15 = puVar16;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
        if (puVar16 == (undefined1 *)0x48f542) break;
        goto LAB_0006ccbc;
      }
      if ((uVar11 <= param_6) && (HintPreloadData(puVar15), puVar15[-0x30] == '\0')) {
        puVar15[-0x30] = 1;
        *(undefined1 *)puVar19 = 1;
      }
    }
    puVar15 = puVar15 + 0x10;
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  } while (puVar15 != (undefined1 *)0x48f542);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  if ((char)local_b8 == '\0') {
  }
  else {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f418 != 0) && (*(int *)(DAT_0048f418 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  }
  if (local_b8._1_1_ != '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f428 != 0) && (*(int *)(DAT_0048f428 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  }
  if (local_b8._2_1_ == '\0') {
    if (local_b8._3_1_ == '\0') goto LAB_0006cd58;
LAB_0006d3ca:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f448 != 0) && (*(int *)(DAT_0048f448 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if ((char)local_b4 != '\0') goto LAB_0006d400;
LAB_0006cd62:
    if (local_b4._1_1_ == '\0') goto LAB_0006cd6c;
LAB_0006d436:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f468 != 0) && (*(int *)(DAT_0048f468 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b4._2_1_ != '\0') goto LAB_0006d46c;
LAB_0006cd76:
    if (local_b4._3_1_ == '\0') goto LAB_0006cd80;
LAB_0006d4a2:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f488 != 0) && (*(int *)(DAT_0048f488 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if ((char)local_b0 != '\0') goto LAB_0006d4d8;
LAB_0006cd8a:
    if (local_b0._1_1_ == '\0') goto LAB_0006cd94;
LAB_0006d510:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4a8 != 0) && (*(int *)(DAT_0048f4a8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b0._2_1_ != '\0') goto LAB_0006d548;
LAB_0006cd9e:
    if (local_b0._3_1_ == '\0') goto LAB_0006cda8;
LAB_0006d580:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4c8 != 0) && (*(int *)(DAT_0048f4c8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if ((char)local_ac != '\0') goto LAB_0006d5b4;
LAB_0006cdb2:
    if (local_ac._1_1_ == '\0') goto LAB_0006cdbc;
LAB_0006d5e6:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4e8 != 0) && (*(int *)(DAT_0048f4e8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_ac._2_1_ != '\0') goto LAB_0006d618;
LAB_0006cdc6:
  }
  else {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f438 != 0) && (*(int *)(DAT_0048f438 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b8._3_1_ != '\0') goto LAB_0006d3ca;
LAB_0006cd58:
    if ((char)local_b4 == '\0') goto LAB_0006cd62;
LAB_0006d400:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f458 != 0) && (*(int *)(DAT_0048f458 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b4._1_1_ != '\0') goto LAB_0006d436;
LAB_0006cd6c:
    if (local_b4._2_1_ == '\0') goto LAB_0006cd76;
LAB_0006d46c:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f478 != 0) && (*(int *)(DAT_0048f478 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b4._3_1_ != '\0') goto LAB_0006d4a2;
LAB_0006cd80:
    if ((char)local_b0 == '\0') goto LAB_0006cd8a;
LAB_0006d4d8:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f498 != 0) && (*(int *)(DAT_0048f498 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b0._1_1_ != '\0') goto LAB_0006d510;
LAB_0006cd94:
    if (local_b0._2_1_ == '\0') goto LAB_0006cd9e;
LAB_0006d548:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4b8 != 0) && (*(int *)(DAT_0048f4b8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_b0._3_1_ != '\0') goto LAB_0006d580;
LAB_0006cda8:
    if ((char)local_ac == '\0') goto LAB_0006cdb2;
LAB_0006d5b4:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4d8 != 0) && (*(int *)(DAT_0048f4d8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
    if (local_ac._1_1_ != '\0') goto LAB_0006d5e6;
LAB_0006cdbc:
    if (local_ac._2_1_ == '\0') goto LAB_0006cdc6;
LAB_0006d618:
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) goto LAB_0006ddaa;
    if ((DAT_0048f4f8 != 0) && (*(int *)(DAT_0048f4f8 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  }
  if (local_ac._3_1_ != '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
    if (iVar4 != 0) {
LAB_0006ddaa:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    if ((DAT_0048f508 != 0) && (*(int *)(DAT_0048f508 + 4) != 0)) {
      std::condition_variable::notify_one();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  }
  if (param_1 == 0) {
    bVar2 = true;
  }
  if (!(bool)(bVar2 & (bVar3 ^ 1))) {
    return;
  }
  pvVar12 = malloc(param_5);
  memcpy(pvVar12,param_4,param_5);
  if (param_3 == 0x400f || param_3 == 0x8034) {
    puVar17 = &DAT_0048f138;
  }
  else {
    puVar17 = &DAT_0048f1e0;
  }
  piVar5 = operator_new(0x14);
  piVar5[1] = 1;
  piVar5[2] = 1;
  *piVar5 = (int)&PTR_LAB_0005d980_1_00463ff8;
  piVar6 = operator_new(0x38);
  piVar6[1] = 1;
  piVar6[2] = 1;
  *piVar6 = (int)&PTR_LAB_0005d97c_1_0045f69c;
  piVar6[4] = 0;
  piVar6[5] = 0;
  *(undefined1 *)(piVar6 + 6) = 0;
  piVar6[7] = 0;
  piVar6[3] = (int)&DAT_00463f70;
  this = operator_new(8);
  std::__future_base::_Result_base::_Result_base(this);
  *(short *)(piVar6 + 0xc) = local_e4;
  piVar6[3] = (int)&PTR_LAB_0005f5d8_1_0045f664;
  piVar6[10] = param_5;
  piVar6[8] = (int)this;
  piVar6[0xb] = (int)pvVar12;
  *(undefined **)this = &DAT_00463f5c;
  piVar6[0xd] = param_1;
  iVar4 = (**(code **)(*piVar6 + 0x10))(piVar6,&DAT_00463afc);
  piVar5[3] = iVar4;
  piVar5[4] = (int)piVar6;
  piVar6 = (int *)(**(code **)(*piVar5 + 0x10))(piVar5,&DAT_00463afc);
  iVar4 = *piVar6;
  iVar18 = piVar6[1];
  if (iVar18 != 0) {
    piVar9 = (int *)(iVar18 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (iVar4 != 0) {
    pcVar14 = (char *)(iVar4 + 0xc);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pcVar14);
      cVar1 = *pcVar14;
      bVar2 = (bool)hasExclusiveAccess(pcVar14);
    } while (!bVar2);
    *pcVar14 = '\x01';
    DataMemoryBarrier(0x1b);
    if (cVar1 == '\0') {
      if (iVar18 != 0) {
        FUN_0002eee8(iVar18);
      }
      local_a8 = (pthread_mutex_t *)(puVar17 + 0x34);
      local_a4 = 0;
      iVar4 = pthread_mutex_lock(local_a8);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      if (puVar17[0x80] != '\0') {
        local_a4 = 1;
        this_00 = (runtime_error *)__cxa_allocate_exception(8);
        std::runtime_error::runtime_error(this_00,"enqueue on stopped ThreadPool");
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this_00,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
      }
      piVar9 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = *piVar9 + 1;
      DataMemoryBarrier(0x1b);
      local_a4 = '\x01';
      puVar19 = *(undefined4 **)(puVar17 + 0x24);
      if (puVar19 == (undefined4 *)(*(int *)(puVar17 + 0x2c) + -0x10)) {
        piVar9 = *(int **)(puVar17 + 0x30);
        uVar11 = *(uint *)(puVar17 + 0x10);
        if (uVar11 - ((int)piVar9 - *(int *)(puVar17 + 0xc) >> 2) < 2) {
          __src = *(int **)(puVar17 + 0x20);
          iVar4 = (int)piVar9 - (int)__src >> 2;
          iVar20 = iVar4 + 2;
          if ((uint)(iVar20 * 2) < uVar11) {
            __dest = (int *)(*(int *)(puVar17 + 0xc) + (uVar11 - iVar20 >> 1) * 4);
            if (__dest < __src) {
              uVar11 = (int)piVar9 + (4 - (int)__src);
              if (uVar11 >> 2 != 0) {
                memmove(__dest,__src,uVar11);
              }
            }
            else {
              uVar11 = (int)piVar9 + (4 - (int)__src);
              if (uVar11 >> 2 != 0) {
                memmove((void *)(((iVar4 + 1) * 4 - uVar11) + (int)__dest),__src,uVar11);
              }
            }
          }
          else {
            if (uVar11 == 0) {
              uVar11 = 3;
            }
            else {
              uVar11 = uVar11 * 2 + 2;
              if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
            }
            pvVar12 = operator_new(uVar11 << 2);
            __dest = (int *)((int)pvVar12 + (uVar11 - iVar20 >> 1) * 4);
            uVar10 = (*(int *)(puVar17 + 0x30) + 4) - (int)*(void **)(puVar17 + 0x20);
            if (uVar10 >> 2 != 0) {
              memmove(__dest,*(void **)(puVar17 + 0x20),uVar10);
            }
            operator_delete(*(void **)(puVar17 + 0xc));
            *(void **)(puVar17 + 0xc) = pvVar12;
            *(uint *)(puVar17 + 0x10) = uVar11;
          }
          iVar20 = *__dest;
          *(int **)(puVar17 + 0x20) = __dest;
          piVar9 = __dest + iVar4;
          *(int *)(puVar17 + 0x18) = iVar20;
          *(int *)(puVar17 + 0x1c) = iVar20 + 0x200;
          iVar4 = __dest[iVar4];
          *(int **)(puVar17 + 0x30) = piVar9;
          *(int *)(puVar17 + 0x28) = iVar4;
          *(int *)(puVar17 + 0x2c) = iVar4 + 0x200;
        }
        pvVar12 = operator_new(0x200);
        piVar9[1] = (int)pvVar12;
        puVar19 = *(undefined4 **)(puVar17 + 0x24);
        if (puVar19 == (undefined4 *)0x0) {
          FUN_0002eee8(piVar5);
        }
        else {
          puVar19[2] = 0;
          piVar9 = operator_new(8);
          *piVar9 = (int)piVar6;
          piVar9[1] = (int)piVar5;
          *puVar19 = piVar9;
          puVar19[3] = &DAT_0005eb2d;
          puVar19[2] = 0x6cba5;
        }
        iVar4 = *(int *)(*(int *)(puVar17 + 0x30) + 4);
        *(int *)(puVar17 + 0x30) = *(int *)(puVar17 + 0x30) + 4;
        *(int *)(puVar17 + 0x28) = iVar4;
        *(int *)(puVar17 + 0x24) = iVar4;
        *(int *)(puVar17 + 0x2c) = iVar4 + 0x200;
      }
      else {
        if (puVar19 == (undefined4 *)0x0) {
          FUN_0002eee8(piVar5);
          iVar4 = *(int *)(puVar17 + 0x24);
        }
        else {
          puVar19[2] = 0;
          piVar9 = operator_new(8);
          *piVar9 = (int)piVar6;
          piVar9[1] = (int)piVar5;
          puVar19[2] = 0x6cba5;
          iVar4 = *(int *)(puVar17 + 0x24);
          *puVar19 = piVar9;
          puVar19[3] = &DAT_0005eb2d;
        }
        *(int *)(puVar17 + 0x24) = iVar4 + 0x10;
      }
      if ((local_a4 != '\0') && (local_a8 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_a8);
      }
      std::condition_variable::notify_one();
      FUN_0002eee8(piVar5);
      if (iVar18 == 0) {
        return;
      }
      FUN_0002eee8(iVar18);
      return;
    }
    std::__throw_future_error(1);
  }
  std::__throw_future_error(3);
  if (iVar18 != 0) {
    FUN_0002eee8(iVar18);
  }
  FUN_0002eee8(piVar5);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}

