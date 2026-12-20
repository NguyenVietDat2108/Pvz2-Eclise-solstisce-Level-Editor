package android.net.http;
// SourceFile: RequestFeeder.java from classes.dex
abstract interface RequestFeeder {
    public abstract getRequest():android.net.http.Request {
    }
    public abstract getRequest(org.apache.http.HttpHost):android.net.http.Request {
    }
    public abstract haveRequest(org.apache.http.HttpHost):boolean {
    }
    public abstract requeueRequest(android.net.http.Request):void {
    }
}
