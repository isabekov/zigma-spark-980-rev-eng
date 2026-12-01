
void cJSON_Minify(char *json)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (json != (char *)0x0) {
    pcVar4 = json;
LAB_0001df96:
    cVar1 = *json;
    if (cVar1 != '\0') {
      if ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\r')) || (cVar1 == '\n')) {
        json = json + 1;
      }
      else if (cVar1 == '/') {
        if (json[1] == '/') {
          pcVar3 = json;
          do {
            json = pcVar3;
            if (*json == '\0') break;
            pcVar3 = json + 1;
          } while (*json != '\n');
        }
        else if (json[1] == '*') {
          do {
            pcVar3 = json;
            json = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
          } while ((*pcVar3 != '*') || (*json != '/'));
          json = pcVar3 + 2;
        }
        else {
LAB_0001e01c:
          *pcVar4 = cVar1;
          json = json + 1;
          pcVar4 = pcVar4 + 1;
        }
      }
      else {
        if (cVar1 != '\"') goto LAB_0001e01c;
        *pcVar4 = '\"';
        pcVar3 = pcVar4;
        while( true ) {
          pcVar2 = pcVar3 + 1;
          pcVar5 = json + 1;
          pcVar4 = pcVar3 + 2;
          json = json + 2;
          cVar1 = *pcVar5;
          if ((cVar1 == '\0') || (cVar1 == '\"')) break;
          pcVar3 = pcVar2;
          if (cVar1 == '\\') {
            *pcVar2 = '\\';
            pcVar3 = pcVar4;
            pcVar5 = json;
          }
          json = pcVar5;
          *pcVar3 = *json;
        }
        *pcVar2 = cVar1;
      }
      goto LAB_0001df96;
    }
    *pcVar4 = '\0';
  }
  return;
}

