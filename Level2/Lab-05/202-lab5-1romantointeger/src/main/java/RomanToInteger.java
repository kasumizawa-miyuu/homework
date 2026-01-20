public class RomanToInteger {
    public int romanToInt(String s) {
        int result = 0;
        //TODO: Complete the method
        for (int i = 0; i < s.length();){
            switch (s.charAt(i)){
                case 'V': {
                    result += 5;
                    i++;
                    break;
                }
                case 'L': {
                    result += 50;
                    i++;
                    break;
                }
                case 'D': {
                    result += 500;
                    i++;
                    break;
                }
                case 'M': {
                    result += 1000;
                    i++;
                    break;
                }
                case 'I': {
                    if (i + 1 < s.length()){
                        switch (s.charAt(i + 1)){
                            case 'V': {
                                result += 4;
                                i += 2;
                                break;
                            }
                            case 'X': {
                                result += 9;
                                i += 2;
                                break;
                            }
                            default: {
                                result++;
                                i++;
                                break;
                            }
                        }
                        break;
                    }
                    result++;
                    i++;
                    break;
                }
                case 'X': {
                    if (i + 1 < s.length()){
                        switch (s.charAt(i + 1)){
                            case 'L': {
                                result += 40;
                                i += 2;
                                break;
                            }
                            case 'C': {
                                result += 90;
                                i += 2;
                                break;
                            }
                            default: {
                                result += 10;
                                i++;
                                break;
                            }
                        }
                        break;
                    }
                    result += 10;
                    i++;
                    break;
                }
                case 'C': {
                    if (i + 1 < s.length()){
                        switch (s.charAt(i + 1)){
                            case 'D': {
                                result += 400;
                                i += 2;
                                break;
                            }
                            case 'M': {
                                result += 900;
                                i += 2;
                                break;
                            }
                            default: {
                                result += 100;
                                i++;
                                break;
                            }
                        }
                        break;
                    }
                    result += 100;
                    i++;
                    break;
                }
            }
        }

        return result;
    }


}    