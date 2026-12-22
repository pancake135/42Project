*This project has been created as part of
the 42 curriculum by ujchoi*

# Libftprintf

## Description
	Libft를 활용하여 Libftprintf를 만드는 과제입니다.
	해당 과제는 기존 printf와 동일하게 구현하였지만, 플래그 및 버퍼는 구현하지 않았습니다.

## Instructions
터미널에 make를 실행 후 **clang ft_printf.c libftprintf.a** 으로 컴파일 해줍니다. 그 다음 **./a.out**으로 실행합니다.

## Resources
해당 과제를 해결하면서 va_list 자료형에 관해 새로이 알게되었고, 가변 인자 함수들을 공부하게 되었다

**va_list**는 가변 인자 목록을 담는 자료형이다.


**va_start()**는 va_start(ptr, format); 처럼 사용하며, format 다음 인자를 포인터처럼 ptr이 가르키게하는 가변 인자 함수이다.


**va_arg()**는 va_arg(ptr, int); 처럼 사용하며, ptr이 가르키는 인자에서 2번째 인자에 들어있는 자료형을 가져온다.

참고자료: [초보자를 위한 가변 인자 함수](https://hobbylife.tistory.com/entry/%EC%B4%88%EB%B3%B4%EC%9E%90%EB%A5%BC-%EC%9C%84%ED%95%9C-C%EC%96%B8%EC%96%B4-%EA%B0%80%EB%B3%80-%EC%9D%B8%EC%9E%90-%ED%95%A8%EC%88%98-valist-vastart-vaend-%EC%99%84%EB%B2%BD-%EA%B0%80%EC%9D%B4%EB%93%9C#google_vignette), [가변 인자 함수 만들기](https://eteo.tistory.com/171), [printf구현하기(코드 부분은 제외)](https://velog.io/@kurtyoon/printf-%EA%B5%AC%ED%98%84%ED%95%98%EA%B8%B0)