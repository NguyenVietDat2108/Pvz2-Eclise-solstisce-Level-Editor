package okhttp3;
// SourceFile: Interceptor.java from classes.dex
public  abstract interface Interceptor$Chain {
    public abstract call():okhttp3.Call {
    }
    public abstract connectTimeoutMillis():int {
    }
    public abstract connection():okhttp3.Connection {
    }
    public abstract proceed(okhttp3.Request):okhttp3.Response {
    }
    public abstract readTimeoutMillis():int {
    }
    public abstract request():okhttp3.Request {
    }
    public abstract withConnectTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
    }
    public abstract withReadTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
    }
    public abstract withWriteTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
    }
    public abstract writeTimeoutMillis():int {
    }
}
