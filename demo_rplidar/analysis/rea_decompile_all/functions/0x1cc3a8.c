// rea decompile_all
// name: FUN_001cc3a8
// address: 0x1cc3a8
// body: available
// range: 0x1cc3a8-0x1cc88b inclusive
// range: 0x1cc8dc-0x1cd4eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cc3a8(char param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  float fVar6;
  undefined1 auStack_26c [12];
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 local_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 local_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  undefined4 local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined1 auStack_1f4 [12];
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined1 auStack_164 [12];
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined1 auStack_f4 [12];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [12];
  undefined8 local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined1 auStack_a4 [15];
  char local_95;
  float local_94;
  float local_90;
  int local_8c;
  char local_85;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined1 local_75;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  char local_49;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  int local_34;
  int local_30;
  int local_2c;
  char local_25;
  int local_24;
  int local_20;
  char local_1b;
  char local_1a;
  char local_19;
  
  local_48 = FUN_001eb27a();
  FUN_001c97f8("ReloMethod:%d!",local_48);
  if (((local_48 == 1) || (local_48 == 2)) || (local_48 == 5)) {
    FUN_001cb4b0(1);
    local_84 = 2;
    local_19 = 0;
    puVar2 = (undefined4 *)FUN_001c98fc();
    local_b0 = *puVar2;
    uStack_ac = puVar2[1];
    iVar3 = FUN_001c98fc();
    local_a8 = *(undefined4 *)(iVar3 + 8);
    FUN_001c97f8("380Relo:check error");
    if (param_1 != '\0') {
      FUN_001eb01e(0x19,1);
    }
    iVar3 = FUN_001eb01e(0x26,0);
    local_85 = iVar3 != 0;
    if ((bool)local_85) {
      FUN_001f5840();
      FUN_001cbdc0(param_1,1,0,0);
    }
    FUN_001f57f4();
    if (param_1 == '\x01') {
      puVar2 = (undefined4 *)FUN_001c98fc();
      FUN_001cbb20(*puVar2,(int)*(undefined8 *)(puVar2 + 1),
                   (int)((ulonglong)*(undefined8 *)(puVar2 + 1) >> 0x20),0,0);
      FUN_001d5b56(FUN_001d43fc + 1,0,1);
      FUN_001c873c(0x707);
      FUN_000f3958(400);
      FUN_001e809c(auStack_a4);
      local_19 = '\x01';
      FUN_001f5840();
      FUN_001cbdc0(1,local_85 == '\0',1,0);
      FUN_001f57f4();
      local_8c = FUN_001e86e0();
      local_bc = CONCAT44(local_bc._4_4_,(undefined4)local_bc);
      if ((local_8c != 2) &&
         (local_bc = CONCAT44(local_bc._4_4_,(undefined4)local_bc), local_8c != 4)) {
        local_bc = FUN_001eb500();
        local_b4 = 0;
        FUN_001c97f8("380Relo::Centroid :(%f,%f)","380Relo::Centroid :(%f,%f)",
                     SUB84((double)(float)local_bc,0),
                     (int)((ulonglong)(double)(float)local_bc >> 0x20),
                     (double)(float)((ulonglong)local_bc >> 0x20));
        uVar4 = FUN_001c98fc();
        FUN_001fba14(uVar4,&local_bc,auStack_c8);
        uVar4 = FUN_001c98fc();
        local_90 = (float)FUN_001fb9d0(auStack_c8,uVar4);
        local_94 = (float)FUN_001eb4e6();
        if ((local_94 < 0.42) || (0.55 < local_94)) {
          local_95 = '\0';
        }
        else {
          local_95 = '\x01';
        }
        FUN_001c97f8("380Relo::score and dis :(%f,%f)","380Relo::score and dis :(%f,%f)",
                     SUB84((double)local_94,0),(int)((ulonglong)(double)local_94 >> 0x20),
                     (double)local_90);
        fVar1 = local_90;
        if (local_95 != '\0') {
          fVar6 = (float)FUN_000a2ae0();
          if ((fVar6 / 1000.0) * 1.5 < fVar1) {
            FUN_001c97f8("380Relo::Avoid wall long distance!");
            local_d0 = 0;
            local_cc = FUN_001e9c92();
            puVar2 = (undefined4 *)FUN_001c98fc();
            local_dc = *puVar2;
            uStack_d8 = puVar2[1];
            uStack_d4 = puVar2[2];
            FUN_001c97f8("380Relo: first point failed,go and check other point!");
            FUN_001e5e78(auStack_c8,&LAB_001cb93c_1,&local_dc,0,0,0x767,0x20);
            FUN_001d5b56(FUN_001d43fc + 1,0,1);
            FUN_001c873c(0x707);
            FUN_000f3958(400);
            FUN_001e809c(auStack_a4);
            local_19 = '\x01';
            FUN_001f5840();
            FUN_001cbdc0(1,0,1,0);
            FUN_001f57f4();
          }
        }
      }
      local_8c = FUN_001e86e0();
      FUN_001e5e78(&local_b0,0,0,1,0,0x707,1);
      if ((local_8c == 2) || (local_8c == 4)) {
        FUN_001c97f8("380Relo: success, goto origin");
        if (local_19 != '\0') {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_e8 = *puVar2;
          uStack_e4 = puVar2[1];
          uStack_e0 = puVar2[2];
          FUN_001fbadc(auStack_a4,&local_e8,auStack_f4);
          FUN_001e8648(auStack_f4);
        }
        iVar3 = FUN_001e86e0();
        if (iVar3 == 4) {
          FUN_001c97f8("380Relo: success, set relocation state local success!");
        }
      }
      else {
        FUN_001c97f8("380Relo: failed, goto origin");
        FUN_001e8948();
        FUN_001eb01e(0x28,0);
      }
      FUN_001eb01e(0x19,0);
    }
  }
  else if (local_48 == 0) {
    local_1a = '\0';
    local_1b = '\0';
    FUN_001cb4b0(1);
    puVar2 = (undefined4 *)FUN_001c98fc();
    local_100 = *puVar2;
    uStack_fc = puVar2[1];
    iVar3 = FUN_001c98fc();
    local_f8 = *(undefined4 *)(iVar3 + 8);
    if (param_1 != '\0') {
      FUN_001eb01e(0x13,1);
      FUN_001eb01e(0x19,1);
      FUN_001eb01e(0x1f,1);
    }
    FUN_001c97f8("380Relo:check error");
    FUN_001f5840();
    iVar3 = FUN_001eb01e(0x26,0);
    local_49 = iVar3 != 0;
    if ((bool)local_49) {
      FUN_001cbdc0(param_1,1,0,0);
    }
    else {
      FUN_001cbdc0(param_1,1,1,1);
      if (local_1a != '\x01') {
        iVar3 = FUN_001e86e0();
        local_1a = iVar3 == 4;
      }
    }
    FUN_001f57f4();
    if (param_1 == '\x01') {
      local_20 = 0;
      if (local_49 != '\x01') {
        local_20 = FUN_001eb01e(0x27,1);
      }
      FUN_001c97f8("kidnap relo=%d",local_20);
      local_50 = 4;
      local_24 = 0;
      while ((local_24 < local_50 && (local_20 != 1))) {
        FUN_001c97f8("relocation try[%d].",local_24);
        if (0 < local_24) {
          local_54 = FUN_001eb23e(&local_120);
          if (local_54 == 0) {
            FUN_001c97f8("RRT get goal failed!");
            iVar3 = FUN_001eb20a(&local_120);
            if (iVar3 == 0) {
              FUN_001c97f8("remote corner fail");
              local_11c = 0.0;
              local_120 = 0.0;
            }
          }
          local_58 = FUN_001e9c92();
          local_12c = local_120;
          local_128 = local_11c;
          iVar3 = FUN_001c98fc();
          local_124 = *(undefined4 *)(iVar3 + 8);
          FUN_001c97f8("380Relo::rrt_goal :(%f,%f)","380Relo::rrt_goal :(%f,%f)",
                       SUB84((double)local_120,0),(int)((ulonglong)(double)local_120 >> 0x20),
                       (double)local_11c);
          local_5c = 1;
          local_134 = 0;
          local_130 = FUN_001e9c92();
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_140 = *puVar2;
          uStack_13c = puVar2[1];
          uStack_138 = puVar2[2];
          FUN_001c97f8("380Relo: first point failed,go and check other point!");
          local_5c = FUN_001e5e78(&local_12c,0x1cb9ed,&local_140,0,0,0x767,0x20);
        }
        puVar2 = (undefined4 *)FUN_001c98fc();
        FUN_001cbb20(*puVar2,(int)*(undefined8 *)(puVar2 + 1),
                     (int)((ulonglong)*(undefined8 *)(puVar2 + 1) >> 0x20),1,0);
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(100);
        FUN_000f3958(400);
        FUN_001e809c(&local_118);
        FUN_001e8584(&local_118);
        local_10c = local_118;
        uStack_108 = uStack_114;
        uStack_104 = uStack_110;
        local_1b = '\x01';
        if ((local_24 == 0) && (local_49 != '\x01')) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        FUN_001cbdc0(1,uVar5,1,0);
        if (local_1a != '\x01') {
          iVar3 = FUN_001e86e0();
          local_1a = iVar3 == 4;
        }
        if (local_24 == 0) {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_14c = *puVar2;
          uStack_148 = puVar2[1];
          iVar3 = FUN_001c98fc();
          local_144 = *(undefined4 *)(iVar3 + 8);
          FUN_001e85c4(&local_100,&local_14c);
          local_20 = FUN_001eb01e(0x24,1);
          if (local_20 != 0) break;
        }
        local_20 = FUN_001eb01e(0x1d,1);
        if (local_20 != 0) break;
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(400);
        local_24 = local_24 + 1;
      }
      FUN_001eb01e(0x13,0);
      FUN_001eb01e(0x19,0);
      FUN_001eb01e(0x1f,1);
      FUN_001e5e78(&local_100,0,0,1,0,0x707,0x8000);
      if (local_20 == 1) {
        FUN_001c97f8("380Relo: success, goto origin");
        if (local_1b != '\0') {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_158 = *puVar2;
          uStack_154 = puVar2[1];
          uStack_150 = puVar2[2];
          FUN_001fbadc(&local_10c,&local_158,auStack_164);
          FUN_001e8648(auStack_164);
        }
        if (local_1a != '\0') {
          FUN_001e83d0(4);
          FUN_001c97f8("380Relo: success, set relocation state local success!");
        }
      }
      else {
        FUN_001c97f8("380Relo: failed, goto origin");
        FUN_001e8948();
        FUN_001eb01e(0x28,0);
      }
    }
  }
  else if (local_48 == 3) {
    local_25 = '\0';
    FUN_001cb4b0(1);
    puVar2 = (undefined4 *)FUN_001c98fc();
    local_170 = *puVar2;
    uStack_16c = puVar2[1];
    iVar3 = FUN_001c98fc();
    local_168 = *(undefined4 *)(iVar3 + 8);
    local_178 = local_170;
    local_174 = local_170;
    if (param_1 != '\0') {
      FUN_001eb01e(0x13,1);
      FUN_001eb01e(0x19,1);
    }
    FUN_001c97f8("380Relo:check error");
    FUN_001f5840();
    if (param_1 != '\0') {
      FUN_001f19cc(&local_190);
      FUN_001e8584(&local_190);
      local_184 = local_190;
      uStack_180 = uStack_18c;
      uStack_17c = uStack_188;
    }
    FUN_001cbdc0(param_1,1,1,1);
    FUN_001f57f4();
    if (param_1 == '\x01') {
      FUN_001eb01e(0x1f,1);
      local_60 = FUN_001eb01e(0x27,1);
      FUN_001c97f8("kidnap relo=%d",local_60);
      local_2c = 0;
      local_64 = 4;
      local_30 = 0;
      local_34 = 0;
      do {
        if ((local_64 <= local_34) || (local_60 == 1)) goto LAB_001cd062;
        FUN_001c97f8("relocation try[%d].",local_34);
        if (local_34 == 0) {
          FUN_000f3958(2000);
        }
        local_68 = 1;
        if (local_2c == 2) {
          local_68 = FUN_001e5e78(&local_170,&LAB_001cb7dc_1,&local_170,1,0,0x767,0x20);
          if (local_68 != 0) {
            local_2c = FUN_001eb01e(0x1e,1);
          }
          FUN_001c97f8("380Relo::check origin constraint: %d",local_68);
        }
        else {
          local_6c = FUN_001eb23e(&local_1a4);
          if (local_6c == 0) {
            FUN_001c97f8("RRT get goal failed!");
            iVar3 = FUN_001eb20a(&local_1a4);
            if (iVar3 == 0) {
              FUN_001c97f8("remote corner fail");
              local_1a0 = 0.0;
              local_1a4 = 0.0;
              local_30 = local_30 + 1;
              if (1 < local_30) {
                FUN_001c97f8("RRT get goal failed to much!Quit,relocation failed!");
LAB_001cd062:
                FUN_001eb01e(0x13,0);
                FUN_001eb01e(0x19,0);
                FUN_001eb01e(0x1f,1);
                if (1 < local_30) {
                  local_2c = 0;
                }
                FUN_001e5e78(&local_170,0,0,1,0,0x707,0);
                if ((local_2c != 1) && (local_60 != 1)) {
                  FUN_001c97f8("380Relo: failed, goto origin");
                  FUN_001e8948();
                  FUN_001eb01e(0x28,0);
                  FUN_001eb53c(3);
                  return;
                }
                FUN_001c97f8("380Relo: success, goto origin");
                if (local_25 == '\0') {
                  return;
                }
                puVar2 = (undefined4 *)FUN_001c98fc();
                local_1e8 = *puVar2;
                uStack_1e4 = puVar2[1];
                uStack_1e0 = puVar2[2];
                FUN_001fbadc(&local_184,&local_1e8,auStack_1f4);
                FUN_001e8648(auStack_1f4);
                return;
              }
            }
          }
          local_70 = FUN_001e9c92();
          local_1b0 = local_1a4;
          local_1ac = local_1a0;
          iVar3 = FUN_001c98fc();
          local_1a8 = *(undefined4 *)(iVar3 + 8);
          FUN_001c97f8("380Relo::rrt_goal :(%f,%f)","380Relo::rrt_goal :(%f,%f)",
                       SUB84((double)local_1a4,0),(int)((ulonglong)(double)local_1a4 >> 0x20),
                       (double)local_1a0);
          local_1b8 = 0;
          local_1b4 = FUN_001e9c92();
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_1c4 = *puVar2;
          uStack_1c0 = puVar2[1];
          uStack_1bc = puVar2[2];
          FUN_001c97f8("380Relo: first point failed,go and check other point!");
          if (local_34 == 0) {
            puVar2 = (undefined4 *)FUN_001c98fc();
            local_1d0 = *puVar2;
            uStack_1cc = puVar2[1];
            local_1c8 = 0x40000000;
            local_68 = FUN_001e5e78(&local_1b0,0x1cc17d,&local_1d0,1,0,0x767,0x20);
          }
          else {
            local_68 = FUN_001e5e78(&local_1b0,0x1cb9ed,&local_1c4,0,0,0x767,0x20);
          }
        }
        puVar2 = (undefined4 *)FUN_001c98fc();
        FUN_001cbb20(*puVar2,(int)*(undefined8 *)(puVar2 + 1),
                     (int)((ulonglong)*(undefined8 *)(puVar2 + 1) >> 0x20),1,0);
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(100);
        FUN_000f3958(400);
        FUN_001e809c(&local_19c);
        FUN_001e8584(&local_19c);
        local_184 = local_19c;
        uStack_180 = uStack_198;
        uStack_17c = uStack_194;
        local_25 = '\x01';
        FUN_001cbdc0(1,0,local_34 < local_64 + -1,0);
        if (local_34 == 0) {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_1dc = *puVar2;
          uStack_1d8 = puVar2[1];
          iVar3 = FUN_001c98fc();
          local_1d4 = *(undefined4 *)(iVar3 + 8);
          FUN_001e85c4(&local_170,&local_1dc);
          local_2c = FUN_001eb01e(0x24,1);
          if (local_2c != 0) goto LAB_001cd062;
        }
        local_2c = FUN_001eb01e(0x1d,1);
        if ((local_2c == 1) || (local_2c == -1)) goto LAB_001cd062;
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(400);
        local_34 = local_34 + 1;
      } while( true );
    }
  }
  else if (local_48 == 4) {
    local_35 = '\0';
    FUN_001cb4b0(1);
    puVar2 = (undefined4 *)FUN_001c98fc();
    local_200 = *puVar2;
    uStack_1fc = puVar2[1];
    iVar3 = FUN_001c98fc();
    local_1f8 = *(undefined4 *)(iVar3 + 8);
    if (param_1 != '\0') {
      FUN_001eb01e(0x13,1);
      FUN_001eb01e(0x19,1);
    }
    FUN_001c97f8("380Relo:check error");
    FUN_001f5840();
    FUN_001cbdc0(param_1,1,0,0);
    FUN_001f57f4();
    if (param_1 == '\x01') {
      local_3c = 0;
      local_74 = 2;
      local_40 = 0;
      FUN_000f3958(2000);
      local_75 = 0;
      for (local_44 = 0; local_44 < local_74; local_44 = local_44 + 1) {
        FUN_001c97f8("relocation try[%d].",local_44);
        local_7c = FUN_001eb23e(&local_214);
        if (local_7c == 0) {
          FUN_001c97f8("RRT get goal failed!");
          iVar3 = FUN_001eb20a(&local_214);
          if (iVar3 == 0) {
            FUN_001c97f8("remote corner fail");
            local_210 = 0.0;
            local_214 = 0.0;
            local_40 = local_40 + 1;
            if (1 < local_40) {
              FUN_001c97f8("RRT get goal failed to much!Quit,relocation failed!");
              break;
            }
          }
        }
        local_80 = FUN_001e9c92();
        local_220 = local_214;
        local_21c = local_210;
        iVar3 = FUN_001c98fc();
        local_218 = *(undefined4 *)(iVar3 + 8);
        FUN_001c97f8("380Relo::rrt_goal :(%f,%f)","380Relo::rrt_goal :(%f,%f)",
                     SUB84((double)local_214,0),(int)((ulonglong)(double)local_214 >> 0x20),
                     (double)local_210);
        local_228 = 0;
        local_224 = FUN_001e9c92();
        puVar2 = (undefined4 *)FUN_001c98fc();
        local_234 = *puVar2;
        uStack_230 = puVar2[1];
        uStack_22c = puVar2[2];
        FUN_001c97f8("380Relo: first point failed,go and check other point!");
        if (local_44 == 0) {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_254 = *puVar2;
          uStack_250 = puVar2[1];
          local_24c = 0x40000000;
          local_248 = 0;
          local_244 = FUN_001e9c92();
          FUN_001e5e78(&local_220,0x1cc20d,&local_254,1,0,0x767,0x20);
        }
        else {
          FUN_001e5e78(&local_220,0x1cb9ed,&local_234,0,0,0x767,0x20);
        }
        puVar2 = (undefined4 *)FUN_001c98fc();
        FUN_001cbb20(*puVar2,(int)*(undefined8 *)(puVar2 + 1),
                     (int)((ulonglong)*(undefined8 *)(puVar2 + 1) >> 0x20),1,0);
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(400);
        local_35 = '\x01';
        FUN_001e809c(&local_240);
        local_20c = local_240;
        uStack_208 = uStack_23c;
        uStack_204 = uStack_238;
        FUN_001cbdc0(1,0,local_44 <= local_74 + -1,0);
        FUN_001d5b56(FUN_001d43fc + 1,0,1);
        FUN_001c873c(0x707);
        FUN_000f3958(400);
        local_3c = FUN_001e86e0();
        if ((local_3c == 2) || (local_3c == 4)) break;
      }
      FUN_001eb01e(0x13,0);
      FUN_001eb01e(0x19,0);
      FUN_001e5e78(&local_200,0,0,1,0,0x707,0);
      if ((local_3c == 2) || (local_3c == 4)) {
        FUN_001c97f8("380Relo: success, goto origin");
        if (local_35 != '\0') {
          puVar2 = (undefined4 *)FUN_001c98fc();
          local_260 = *puVar2;
          uStack_25c = puVar2[1];
          uStack_258 = puVar2[2];
          FUN_001fbadc(&local_20c,&local_260,auStack_26c);
          FUN_001e8648(auStack_26c);
        }
        FUN_001eb53c(local_3c);
      }
      else {
        FUN_001c97f8("380Relo: failed, goto origin");
        FUN_001e8948();
        FUN_001eb01e(0x28,0);
        FUN_001eb53c(3);
      }
    }
  }
  else {
    FUN_001c97f8("relocation method config wrong!");
  }
  return;
}

