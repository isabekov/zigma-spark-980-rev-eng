// rea decompile_all
// name: FUN_0025ece0
// address: 0x25ece0
// body: available
// range: 0x25ece0-0x25ed29 inclusive
// range: 0x25ed7a-0x25eec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25ee96 to 0x25bdec FUN_0025bdec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025ece0(int param_1,char *param_2,uint *param_3)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *__s;
  int iVar11;
  char local_40 [7];
  undefined1 local_39;
  
  iVar11 = 0;
  pcVar1 = strchr(param_2,0x25);
  do {
    if (pcVar1 == (char *)0x0) {
      if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x20) {
        FUN_0025c278(param_1,1);
      }
      sVar2 = strlen(param_2);
      FUN_0025e75c(param_1,param_2,sVar2);
      if (iVar11 != 0) {
        FUN_002632d4(param_1,iVar11 + 1);
      }
      return *(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0x10;
    }
    FUN_0025e75c(param_1,param_2,(int)pcVar1 - (int)param_2);
    switch(pcVar1[1]) {
    case '%':
      FUN_0025e75c(param_1,&DAT_003ed46c,1);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_0025bdec(param_1,"invalid option \'%%%c\' to \'lua_pushfstring\'");
    case 'I':
      puVar9 = *(undefined4 **)(param_1 + 0xc);
      puVar10 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      uVar3 = *puVar10;
      uVar4 = puVar10[1];
      param_3 = puVar10 + 2;
      puVar9[2] = 0x13;
      *puVar9 = uVar3;
      puVar9[1] = uVar4;
      goto LAB_0025ee0c;
    case 'U':
      uVar7 = *param_3;
      param_3 = param_3 + 1;
      if (uVar7 < 0x80) {
        local_39 = (undefined1)uVar7;
        iVar8 = 1;
        iVar6 = 7;
      }
      else {
        iVar8 = FUN_0025e810(local_40);
        iVar6 = 8 - iVar8;
      }
      FUN_0025e75c(param_1,local_40 + iVar6,iVar8);
      break;
    case 'c':
      uVar7 = *param_3;
      param_3 = param_3 + 1;
      local_40[0] = (char)uVar7;
      if ((int)((uint)(byte)(&DAT_003edef1)[uVar7 & 0xff] << 0x1d) < 0) {
        FUN_0025e75c(param_1,local_40,1);
      }
      else {
        FUN_0025ecc0(param_1,"<\\%d>");
      }
      break;
    case 'd':
      uVar7 = *param_3;
      puVar5 = *(uint **)(param_1 + 0xc);
      param_3 = param_3 + 1;
      puVar5[2] = 0x13;
      *puVar5 = uVar7;
      puVar5[1] = (int)uVar7 >> 0x1f;
      goto LAB_0025ee0c;
    case 'f':
      puVar9 = *(undefined4 **)(param_1 + 0xc);
      puVar10 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      uVar3 = *puVar10;
      uVar4 = puVar10[1];
      param_3 = puVar10 + 2;
      puVar9[2] = 3;
      *puVar9 = uVar3;
      puVar9[1] = uVar4;
LAB_0025ee0c:
      FUN_0025c34c(param_1);
      FUN_0025ec24(param_1,*(int *)(param_1 + 0xc) + -0x10);
      break;
    case 'p':
      sVar2 = snprintf(local_40,0x18,"%p",(void *)*param_3);
      __s = local_40;
      goto LAB_0025ed8c;
    case 's':
      __s = (char *)*param_3;
      if (__s == (char *)0x0) {
        sVar2 = 6;
        __s = "(null)";
      }
      else {
        sVar2 = strlen(__s);
      }
LAB_0025ed8c:
      param_3 = param_3 + 1;
      FUN_0025e75c(param_1,__s,sVar2);
    }
    param_2 = pcVar1 + 2;
    iVar11 = iVar11 + 2;
    pcVar1 = strchr(param_2,0x25);
  } while( true );
}

