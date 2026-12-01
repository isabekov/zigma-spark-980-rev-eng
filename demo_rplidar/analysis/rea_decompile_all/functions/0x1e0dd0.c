// rea decompile_all
// name: FUN_001e0dd0
// address: 0x1e0dd0
// body: available
// range: 0x1e0dd0-0x1e112f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e0dd0(undefined4 *param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float local_1c;
  
  FUN_001e00cc(param_1,0);
  iVar3 = FUN_001dfe94();
  if ((iVar3 == 0) || (iVar3 = FUN_001cf850(), iVar3 == 0)) {
    FUN_001dffc8(10000);
    iVar3 = FUN_001d6274();
    if (iVar3 == 0) {
      iVar3 = FUN_001dbe88();
      if (iVar3 == 0) {
        iVar3 = FUN_001e0d00(param_1);
        fVar1 = DAT_004d40d0;
        if (iVar3 == 1) {
          FUN_001e2818(5);
          iVar3 = 0;
        }
        else if (iVar3 == 2) {
          FUN_001e2818(5);
          FUN_001dfd44("clear Action \r\n");
          sVar2 = FUN_001e082c(param_1,0x1f7);
          iVar3 = (int)sVar2;
        }
        else {
          uVar5 = FUN_001f5640();
          local_1c = (float)FUN_00029504(uVar5,fVar1);
          iVar3 = FUN_001e2318();
          if (iVar3 == 0) {
            if (0.0 <= local_1c) {
              local_1c = -local_1c;
            }
          }
          else if (local_1c < 0.0) {
            local_1c = -local_1c;
          }
          FUN_001e2a8c(local_1c);
          iVar3 = FUN_001e2318();
          if (iVar3 == 0) {
            if (-0.2617994 < local_1c) {
              FUN_001dfd44("-snaketurn done");
              pfVar4 = (float *)FUN_001dfe44();
              fVar6 = *pfVar4;
              iVar3 = FUN_001dfe44();
              fVar7 = *(float *)(iVar3 + 4);
              iVar3 = FUN_001dfe44();
              FUN_001dfd44("cur_pose:(%d,%d),%d\n",(int)(fVar6 * 1000.0),(int)(fVar7 * 1000.0),
                           (int)(*(float *)(iVar3 + 8) * 1000.0));
              iVar3 = FUN_001dfe44();
              FUN_001dfd44("rtt:%d,theta2:%d \n",(int)(fVar1 * 1000.0),
                           (int)(*(float *)(iVar3 + 8) * 1000.0));
              iVar3 = FUN_001e285c(5);
              if (iVar3 != 0) {
                FUN_001e2818(5);
              }
              FUN_001e27d8(2);
              FUN_001d4718((int)DAT_00470ee8,(int)DAT_00470ee8,41000);
              *param_1 = FUN_001e026c + 1;
              return 0;
            }
          }
          else if (local_1c < 0.2617994) {
            FUN_001dfd44("+snaketurn done");
            pfVar4 = (float *)FUN_001dfe44();
            fVar6 = *pfVar4;
            iVar3 = FUN_001dfe44();
            fVar7 = *(float *)(iVar3 + 4);
            iVar3 = FUN_001dfe44();
            FUN_001dfd44("cur_pose:(%d,%d),%d\n",(int)(fVar6 * 1000.0),(int)(fVar7 * 1000.0),
                         (int)(*(float *)(iVar3 + 8) * 1000.0));
            iVar3 = FUN_001dfe44();
            FUN_001dfd44("rtt:%d,theta2:%d \n",(int)(fVar1 * 1000.0),
                         (int)(*(float *)(iVar3 + 8) * 1000.0));
            iVar3 = FUN_001e285c(5);
            if (iVar3 != 0) {
              FUN_001e2818(5);
            }
            FUN_001e27d8(2);
            FUN_001d4718((int)DAT_00470ee8,(int)DAT_00470ee8,41000);
            *param_1 = FUN_001e026c + 1;
            return 0;
          }
          iVar3 = FUN_001e285c(5);
          if (iVar3 == 0) {
            FUN_001fb208(local_1c,param_1,1);
          }
          else {
            FUN_001fb138(local_1c,param_1,1);
          }
          iVar3 = 0;
        }
      }
      else {
        FUN_001dfd44("vw:snake turn->wf\n");
        FUN_001dbd28(0xb);
        sVar2 = FUN_001e082c(param_1,0x1ff);
        iVar3 = (int)sVar2;
      }
    }
    else {
      FUN_001dfd44("wt:kicked\n");
      sVar2 = FUN_001e082c(param_1,0x200);
      iVar3 = (int)sVar2;
    }
  }
  else {
    FUN_001dfd44("Action hazard 4");
    sVar2 = FUN_001e082c(param_1,0x1fb);
    iVar3 = (int)sVar2;
  }
  return iVar3;
}

