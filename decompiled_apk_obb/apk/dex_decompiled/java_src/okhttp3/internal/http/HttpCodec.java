package okhttp3.internal.http;
// SourceFile: HttpCodec.java from classes2.dex
public  abstract interface HttpCodec {
    public static final int DISCARD_STREAM_TIMEOUT_MILLIS;

    public abstract cancel():void {
    }
    public abstract createRequestBody(okhttp3.Request, long):okio.Sink {
    }
    public abstract finishRequest():void {
    }
    public abstract flushRequest():void {
    }
    public abstract openResponseBody(okhttp3.Response):okhttp3.ResponseBody {
    }
    public abstract readResponseHeaders(boolean):okhttp3.Response$Builder {
    }
    public abstract writeRequestHeaders(okhttp3.Request):void {
    }
}
