# 分布式聊天项目

## 服务端

### 开发工具

#### REDIS

#### GRPC

##### 使用指南

1.创建.proto文件

2.执行命令生成.grpc.pb.h/cpp, .pb.h/cpp文件

~~~bash
protoc.exe  -I="." --grpc_out="." --plugin=protoc-gen-grpc="D:\SomeLib\grpc\visualpro\Debug\grpc_cpp_plugin.exe" "message.proto"

protoc.exe --cpp_out=. "message.proto"
~~~

#### MYSQL

#### c++boost



## 客户端

