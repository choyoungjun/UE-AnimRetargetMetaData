# Anim Retarget Metadata

애니메이션별 리타기팅 사용 여부를 저장하고 블루프린트에서 읽습니다.

UE 5.7 · C++ · 플러그인

## 설치 및 사용

1. AnimRetargetMetaData 폴더를 프로젝트의 Plugins 아래에 복사합니다. 기존에 같은 클래스의 원본 코드를 설치했다면 중복 컴파일되지 않도록 먼저 정리하세요.
2. 모듈을 빌드한 뒤 애니메이션 에셋에 Animation Retarget Settings 메타데이터를 추가합니다.
3. 블루프린트에서 Should Use Retarget의 반환값으로 재생 경로를 선택합니다.

리타기팅 실행은 별도로 구현해야 합니다. 몽타주는 자체 메타데이터만 읽으며 설정이 없으면 지정한 기본값을 반환합니다.

[SKOTOS LAB](https://choyoungjun.github.io/skotos-lab/)

## 이용 조건

라이선스 미정 · 코드와 이미지의 재사용 및 재배포는 사전 문의해 주세요.
