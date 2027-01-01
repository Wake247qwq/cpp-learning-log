#include <String>
#include <iostream>
using namespace std;
int main ()
{
    //3.4.1字符串的初始化
    string str1 = "wuhan";
    string str2("Wuhan");
    string str3 = str1;
    int pos = 2,len = 3,n = 4;
    string str4(str1, pos, len); //从str1的第pos个索引开始，截取len个字符作为str的初始内容
    string str(n, 'a');   //创建包含 n 个重复字符 'a' 的字符串，例如 std::string str(5, 'x') 得到 "xxxxx"。                             

    //3.4.2字符串的输入与输出
    /*string line;
    cout << "enter a line : ";
    getline(cin,line);
    cout << "you entered : " << line << endl;*/

    //3.4.3字符串的常用操作
    //（1）元素访问
        //1.使用下标[]
    cout << str1[0] << endl;
    cout << str1.at(0) << endl;
        //2.使用.at()
    str1.at(0) = 'W';
        //3.访问首尾元素
    cout << str1.front() << endl;
    cout << str1.back() << endl;

        //4.范围for循环遍历
            //1.只读遍历
    for (const auto& s : str2)
    {
        cout << s << " ";
    }
            //2.修改遍历
    for (auto& s : str3)
    {
        s = toupper(s);//转大写
    }
    cout << str3 << endl;

        //5.使用迭代器
    
    
    //（2）字符串新增操作
        //1.use "+="
        string s1 = "Wuhan";
        s1 += " University";
        s1 += '!';
        s1 += "2026";
        cout << s1 << endl;  //Wuhan University!2026

        //2.use "push_back"
        //push_back 只能在末尾追加单个字符
        string s2 = "Wuhan";
        s2.push_back(' ');
        s2.push_back('U');
        s2.push_back('n');
        s2.push_back('i');
        cout << s2 << endl; //Wuhan Uni

        //3.use "append"
            //追加完整字符串
        string s3 = "Wuhan";
        s3.append(" University");
        cout << s3 << endl; //Wuhan University

            //追加另一个 string
        using namespace std;
        string s4 = "Hello";
        string other = " C++";
        s4.append(other);   //Hello C++

            //追加多个相同字符
        using namespace std;
        string s5 = "Hello";
        s5.append(3, '!');  //Hello!!!   s.append(数量, 字符);

            //追加 C 风格字符串的前几个字符
        using namespace std;
        string s6 = "Hello";
        s6.append("abcdef", 3); //Helloabc

            //追加另一个字符串的子串
        string s7 = "Result: ";
        string source = "0123456";
        s7.append(source, 2, 3); //从 source 的下标 2 开始截取 3 个字符：234
            //Result: 234

        //4.use "insert"
        // insert 会在指定下标之前插入内容。
        string i = "WuhanUniversity";
        i.insert(5," ");
        cout << i << endl;   //Wuhan University  
            //开头结尾
        i.insert(0,"武汉");
        i.insert(i.size(),"大学");
            //在中间插入重复字符
        string s8 = "123456";
        s8.insert(3, 3, '-');    //s.insert(插入位置, 重复数量, 字符);

        //(3)字符串删除操作
        //1.使用 pop_back() 删除末尾单个字符
        string s9 = "Wuhan";
        s9.pop_back(); // 删除 'n'
        cout << s9 << endl; // Wuha

        // 2. 使用 erase() 删除指定内容
            // 按下标和长度删除
        string a = "0123456789";
        a.erase(2,3);
        cout << a << endl;  //0156789

            // 删除指定下标后的全部内容
        a.erase(5);
        cout << a << endl;  //01234

        // 3. 使用 clear() 删除全部字符
        string s = "Wuhan University";
        s.clear();
        cout << "内容：" << s << endl;
        cout << "长度：" << s.size() << endl;
        cout << "容量：" << s.capacity() << endl;
        //内容： 长度：0 容量：16 clear() 只会把有效字符数量变为 0，原有容量通常仍然保留。

        // 4. 使用 resize() 缩短字符串
        string s10 = "0123456789";
        s.resize(5);
        cout << s10 << endl;//01234

        // （4）字符修改操作
            // 1. 使用下标[]修改单个字符
            string a1 = "Wuhan";
            a1[0] = 'W';
            // 2. 使用 at() 修改字符
            a1.at(0) = 'W';
            // 3. 修改第一个和最后一个字符
            a1.front() = 'W';
            a1.back() = 'N';
            // 4. 使用 assign() 整体覆盖
            string a2 = "Hello";
            a2.assign("Wuhan");
            // 5. 使用 replace() 替换指定区间
            string a3 = "0123456789";
            a3.replace(2, 3, "ABC");//从下标 2 删除 3 个字符，再插入 "ABC"：01ABC56789
            // 6. 使用迭代器替换区间
            // 7. 使用 swap() 交换两个字符串
            a1.swap(a3);
            swap(a1,a3);
            // 8. 使用 resize() 调整并填充
            s.resize(5);//缩短字符串：
            s.resize(10, '*');//增加长度并使用指定字符填充：





    return 0;
}