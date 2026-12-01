// rea decompile_all
// name: FUN_000a7f20
// address: 0xa7f20
// body: available
// range: 0xa7f20-0xa810f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa810c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a7f20(int param_1,int *param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  char local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [12];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp"
               ,0x5c);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"vw: add_quads(count=",0x14);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  FUN_0024ff84(auStack_30);
  puVar8 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0x10) = puVar8;
  if (0 < param_3) {
    iVar1 = 0;
    iVar7 = 0;
    while( true ) {
      puVar9 = (undefined4 *)(*param_2 + iVar1);
      fVar10 = (float)puVar9[3];
      fVar11 = (float)puVar9[4];
      fVar12 = (float)*(undefined8 *)(puVar9 + 1);
      fVar13 = (float)((ulonglong)*(undefined8 *)(puVar9 + 1) >> 0x20);
      if (((float)puVar9[5] - fVar12) * (fVar11 - fVar13) -
          ((float)puVar9[6] - fVar13) * (fVar10 - fVar12) <= 0.0) {
        puVar9[1] = puVar9[7];
        puVar9[2] = puVar9[8];
        puVar9[7] = fVar12;
        puVar9[8] = fVar13;
        puVar9[3] = puVar9[5];
        puVar9[4] = puVar9[6];
        puVar9[5] = fVar10;
        puVar9[6] = fVar11;
      }
      if (*(undefined4 **)(param_1 + 0x14) == puVar8) {
        FUN_000a7a64(param_1 + 0xc,puVar9);
      }
      else {
        if (puVar8 != (undefined4 *)0x0) {
          uVar3 = puVar9[1];
          uVar4 = puVar9[2];
          uVar5 = puVar9[3];
          *puVar8 = *puVar9;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          uVar3 = puVar9[5];
          uVar4 = puVar9[6];
          uVar5 = puVar9[7];
          puVar8[4] = puVar9[4];
          puVar8[5] = uVar3;
          puVar8[6] = uVar4;
          puVar8[7] = uVar5;
          puVar8[8] = puVar9[8];
        }
        *(undefined4 **)(param_1 + 0x10) = puVar8 + 9;
      }
      iVar6 = *param_2 + iVar1;
      printf("add_quad %d %f %f %f %f %f %f %f %f\r\n",*(int *)(*param_2 + iVar1),
             (double)*(float *)(iVar6 + 4),(double)*(float *)(iVar6 + 8),
             (double)*(float *)(iVar6 + 0xc),(double)*(float *)(iVar6 + 0x10),
             (double)*(float *)(iVar6 + 0x14),(double)*(float *)(iVar6 + 0x18),
             (double)*(float *)(iVar6 + 0x1c),(double)*(float *)(iVar6 + 0x20));
      iVar7 = iVar7 + 1;
      iVar1 = iVar1 + 0x24;
      if (param_3 == iVar7) break;
      puVar8 = *(undefined4 **)(param_1 + 0x10);
    }
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  if ((*(int *)(param_1 + 0x78) == 0) || (*(char *)(param_1 + 0x6d) != '\0')) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0xc);
    local_3c = 2;
    local_3d = *(char *)(param_1 + 0x6d);
    local_34 = param_3;
    (**(code **)(param_1 + 0x7c))(param_1 + 0x70,&local_3c,&local_38,&local_34,&local_3d);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}

