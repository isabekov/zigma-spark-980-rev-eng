// rea decompile_all
// name: FUN_001c9cf8
// address: 0x1c9cf8
// body: available
// range: 0x1c9cf8-0x1ca08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001c9da8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001c9cf8(int param_1)

{
  char cVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int iVar4;
  double in_d0;
  undefined4 uVar7;
  double dVar5;
  double dVar6;
  double dVar8;
  double dVar9;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68 [2];
  float local_60;
  undefined1 auStack_5c [8];
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  undefined1 local_21;
  
  local_21 = 0;
  FUN_001d5b56(FUN_001d43fc + 1,0,1);
  FUN_001cf79c(500);
  pfVar2 = (float *)FUN_001c98fc();
  local_44 = *pfVar2;
  local_40 = pfVar2[1];
  local_3c = pfVar2[2];
  local_28 = FUN_001eb2ae();
  FUN_001c97f8("parallel_model=%d",local_28);
  local_21 = local_28 != 0;
  cVar1 = FUN_001f7078();
  if ((cVar1 != '\x01') && (local_28 == 0)) {
    FUN_001c97f8("No dock_station start_clean...");
    FUN_001eb01e(0x19,1);
    FUN_001cf79c(300);
    puVar3 = (undefined8 *)FUN_001c98fc();
    uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
    in_d0 = (double)CONCAT44(uVar7,(int)*puVar3);
    FUN_001cbc80((int)*puVar3,uVar7,(int)((ulonglong)*(undefined8 *)((int)puVar3 + 4) >> 0x20));
    FUN_001eb01e(0x19,0);
    FUN_001cf79c(200);
  }
  FUN_001d5b56(FUN_001d43fc + 1,0,1);
  FUN_001c873c(0x707);
  local_2c = FUN_001e9c92();
  FUN_001ea712();
  FUN_001f19cc(auStack_5c);
  local_30 = local_54 - 0.7853982;
  FUN_001cef64(local_30);
  FUN_001cf44c();
  FUN_001cf79c(600);
  local_34 = FUN_001e9c92();
  FUN_001c97f8("turn_times =%d",local_34 - local_2c);
  FUN_001f19cc(local_68);
  if (local_28 == 0) {
    iVar4 = FUN_001f7078();
    if (iVar4 == 0) {
      local_21 = 0;
    }
    else {
      local_21 = 1;
    }
  }
  iVar4 = FUN_001ea6b4(*(undefined4 *)(param_1 + 8),&local_50,local_21);
  if (iVar4 == 0) {
    puts("parallel ok\r");
    FUN_001f6e14(0);
    local_74 = -local_4c;
    local_70 = local_50;
    FUN_001d27f0(local_48);
    local_6c = SUB84(in_d0,0);
    FUN_001c97f8("hoslam_init_pose:(%f,%f,%f","hoslam_init_pose:(%f,%f,%f",SUB84((double)local_74,0)
                 ,(int)((ulonglong)(double)local_74 >> 0x20),(double)local_70,(double)SUB84(in_d0,0)
                );
    iVar4 = FUN_001eb264();
    if (iVar4 != 0) {
      FUN_001ea1e2(1,&local_74,0xc);
    }
    if ((local_28 == 0) && (cVar1 = FUN_001f7078(), cVar1 != '\x01')) {
      dVar5 = fmod((double)((local_6c + 6.2831855) - local_60),6.2831854820251465);
      local_38 = (float)dVar5;
      dVar8 = (double)local_44;
      dVar5 = cos((double)local_38);
      dVar9 = (double)local_40;
      dVar6 = sin((double)local_38);
      local_80 = (float)(dVar8 * dVar5 - dVar9 * dVar6);
      dVar6 = (double)local_40;
      dVar5 = cos((double)local_38);
      dVar8 = (double)local_44;
      in_d0 = sin((double)local_38);
      local_7c = (float)(dVar6 * dVar5 + dVar8 * in_d0);
      local_78 = local_3c;
      FUN_001c97f8("virtual_home_pose:(%f,%f,%f)","virtual_home_pose:(%f,%f,%f)",
                   SUB84((double)local_80,0),(int)((ulonglong)(double)local_80 >> 0x20),
                   (double)local_7c,(double)local_3c);
    }
    FUN_001f2fa8(&local_74);
    if (local_28 == 0) {
      iVar4 = FUN_001f7078();
      if (iVar4 == 0) {
        FUN_001f98d0(&local_80);
      }
      else {
        FUN_001f98d0(&local_74);
      }
    }
    else {
      FUN_001f98d0(&local_74);
    }
    FUN_001f8514(local_68[0],(int)((ulonglong)in_d0 >> 0x20),local_60);
    FUN_001f6e14(1);
    iVar4 = FUN_001e9c92();
    FUN_001c97f8("request parallel time=%d",iVar4 - local_2c);
  }
  else {
    FUN_001c97f8("request parallel fail");
  }
  return;
}

