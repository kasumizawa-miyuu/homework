# Project 03 - 抽象语法树

## 题目背景
在上一节中，我们完成了词法分析部分。具体而言，我们实现了lex，将字符串解析为一个Token列表，并判断好每个词的类型。在本节中，我们会将这个Token列表解析为一棵抽象语法树，这就是语法分析。

比如对于程序`(+ 1 2)`，我们通过词法分析得到其Token序列组成：左括号, 符号(+), 整数(1), 整数(2), 右括号，针对这个Token序列进行语法分析

`(`代表列表的开始，`+`代表一种Symbol，`1`和`2`代表一个Integer示例，`)`代表列表的结束

由此，我们得到如下一棵抽象语法树

```
          (+ 1 2)
           / | \
          /  |  \
         /   |   \
   符号(+) 整数(1) 整数(2)
```

## 前置条件

在`edu.nju.software.ast`包中，为了能够表示AST的基本结构，我们实现了`LObject`, `LInteger`, `LString`, `LSymbol`, `LList`五个类，继承关系如图

```mermaid
classDiagram
class LObject
class LInteger{
    -Integer value
}
class LString{
    -String value
}
class LSymbol{
    -String value
}
class LList{
    -LObject[] value
}
LObject <|-- LInteger
LObject <|-- LString
LObject <|-- LSymbol
LObject <|-- LList
```

或许你不太了解继承，但没有关系，你可以把`LList`, `LInteger`等派生类当作`LObject`使用[^1]，因为Java中的继承实现了子类型[^2]。

## 要求

你需要补充完成`Parser`类中的内容，请在`//TODO: YOUR CODE HERE`处补充缺失的代码，通过所有的测试用例

### 1 实现`TokenLookaheadStream`类

`TokenLookaheadStream`类有两个成员，分别是Token列表和当前索引position。

你需要实现两个方法`next`和`peek`。`next`方法返回当前索引处的Token，并自增索引。`peek`方法返回当前索引处的Token。

### 2 实现`Parse`系列静态方法

`parse`: 接收一个Token列表，使用这个列表初始化`TokenLookaheadStream`，然后调用`parseForm`

`parseForm`: 接收一个`TokenLookaheadStream`对象，判断当前索引处是否是列表的开始，若是，调用`parseList`，否则，调用`parseAtom`

`parseList`: 接收一个`TokenLookaheadStream`对象，不断遍历Reader内容，直到遇到列表的结束，返回一个`LList`对象

`parseAtom`: 接收一个`TokenLookaheadStream`对象，解析当前索引处内容，返回对应对象

## 规范

`LObject`是一个抽象类，不可实例化，但是你可以用它的非抽象派生类实例化并赋值给它

你很容易联想到以下场景

```java
List<Integer> lst = new ArrayList<>();
```

> `List`不是抽象类，而是接口，但是用法类似

判断LObject的真实类型时采用instaceof，从而进行强制类型转换

`TokenReadStream`类似于我们在上次作业中实现的`CharLookaheadStream`，但其实更为简单，可以当作只读前向迭代器。

输入保证程序没有语法错误[^3]

## 你可能用到的东西

`ArrayList`是Java中非常常见的一个类，实现了`List`接口，与其类似的有`LinkedList`，如果你感兴趣，不妨去阅读[官方文档](https://docs.oracle.com/en/java/javase/23/docs/api/java.base/java/util/ArrayList.html)或者其源码，你便不难发现其实`ArrayList`的实现并不复杂，本质上是对`Object[]`的封装，至于为什么是`Object`，当你学到Java泛型及其实现原理，便不难理解。

[^1]: 如果你对这感到疑惑🤔或好奇😯，不妨看看Java的泛型是如何实现的
[^2]: Java只有public继承，所以派生类一定是基类的子类型。在其他语言中(如C++)，这一条件并不一定成立。
[^3]: 不会出现括号不匹配、引号不匹配等问题