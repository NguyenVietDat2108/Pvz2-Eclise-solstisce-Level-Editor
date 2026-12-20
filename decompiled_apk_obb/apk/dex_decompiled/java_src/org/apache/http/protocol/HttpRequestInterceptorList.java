package org.apache.http.protocol;
// SourceFile: HttpRequestInterceptorList.java from classes.dex
public  abstract interface HttpRequestInterceptorList {
    public abstract addRequestInterceptor(org.apache.http.HttpRequestInterceptor):void {
    }
    public abstract addRequestInterceptor(org.apache.http.HttpRequestInterceptor, int):void {
    }
    public abstract clearRequestInterceptors():void {
    }
    public abstract getRequestInterceptor(int):org.apache.http.HttpRequestInterceptor {
    }
    public abstract getRequestInterceptorCount():int {
    }
    public abstract removeRequestInterceptorByClass(java.lang.Class):void {
    }
    public abstract setInterceptors(java.util.List):void {
    }
}
