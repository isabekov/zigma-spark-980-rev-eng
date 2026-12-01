
void cJSON_Minify(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
LAB_0001df96:
    cVar1 = *param_1;
    if (cVar1 != '\0') {
      if ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\r')) || (cVar1 == '\n')) {
        param_1 = param_1 + 1;
      }
      else if (cVar1 == '/') {
        if (param_1[1] == '/') {
          pcVar3 = param_1;
          do {
            param_1 = pcVar3;
            if (*param_1 == '\0') break;
            pcVar3 = param_1 + 1;
          } while (*param_1 != '\n');
        }
        else if (param_1[1] == '*') {
          do {
            pcVar3 = param_1;
            param_1 = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
          } while ((*pcVar3 != '*') || (*param_1 != '/'));
          param_1 = pcVar3 + 2;
        }
        else {
LAB_0001e01c:
          *pcVar4 = cVar1;
          param_1 = param_1 + 1;
          pcVar4 = pcVar4 + 1;
        }
      }
      else {
        if (cVar1 != '\"') goto LAB_0001e01c;
        *pcVar4 = '\"';
        pcVar3 = pcVar4;
        while( true ) {
          pcVar2 = pcVar3 + 1;
          pcVar5 = param_1 + 1;
          pcVar4 = pcVar3 + 2;
          param_1 = param_1 + 2;
          cVar1 = *pcVar5;
          if ((cVar1 == '\0') || (cVar1 == '\"')) break;
          pcVar3 = pcVar2;
          if (cVar1 == '\\') {
            *pcVar2 = '\\';
            pcVar3 = pcVar4;
            pcVar5 = param_1;
          }
          param_1 = pcVar5;
          *pcVar3 = *param_1;
        }
        *pcVar2 = cVar1;
      }
      goto LAB_0001df96;
    }
    *pcVar4 = '\0';
  }
  return;
}

