package org.apache.http.impl.client;
// SourceFile: AbstractHttpClient.java from classes.dex
public abstract class AbstractHttpClient implements org.apache.http.client.HttpClient {
    protected <init>(org.apache.http.conn.ClientConnectionManager, org.apache.http.params.HttpParams):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addRequestInterceptor(org.apache.http.HttpRequestInterceptor):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addRequestInterceptor(org.apache.http.HttpRequestInterceptor, int):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addResponseInterceptor(org.apache.http.HttpResponseInterceptor):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addResponseInterceptor(org.apache.http.HttpResponseInterceptor, int):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public clearRequestInterceptors():void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public clearResponseInterceptors():void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract createAuthSchemeRegistry():org.apache.http.auth.AuthSchemeRegistry {
    }
    protected abstract createClientConnectionManager():org.apache.http.conn.ClientConnectionManager {
    }
    protected createClientRequestDirector(org.apache.http.protocol.HttpRequestExecutor, org.apache.http.conn.ClientConnectionManager, org.apache.http.ConnectionReuseStrategy, org.apache.http.conn.ConnectionKeepAliveStrategy, org.apache.http.conn.routing.HttpRoutePlanner, org.apache.http.protocol.HttpProcessor, org.apache.http.client.HttpRequestRetryHandler, org.apache.http.client.RedirectHandler, org.apache.http.client.AuthenticationHandler, org.apache.http.client.AuthenticationHandler, org.apache.http.client.UserTokenHandler, org.apache.http.params.HttpParams):org.apache.http.client.RequestDirector {
        // registers=13, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected abstract createConnectionKeepAliveStrategy():org.apache.http.conn.ConnectionKeepAliveStrategy {
    }
    protected abstract createConnectionReuseStrategy():org.apache.http.ConnectionReuseStrategy {
    }
    protected abstract createCookieSpecRegistry():org.apache.http.cookie.CookieSpecRegistry {
    }
    protected abstract createCookieStore():org.apache.http.client.CookieStore {
    }
    protected abstract createCredentialsProvider():org.apache.http.client.CredentialsProvider {
    }
    protected abstract createHttpContext():org.apache.http.protocol.HttpContext {
    }
    protected abstract createHttpParams():org.apache.http.params.HttpParams {
    }
    protected abstract createHttpProcessor():org.apache.http.protocol.BasicHttpProcessor {
    }
    protected abstract createHttpRequestRetryHandler():org.apache.http.client.HttpRequestRetryHandler {
    }
    protected abstract createHttpRoutePlanner():org.apache.http.conn.routing.HttpRoutePlanner {
    }
    protected abstract createProxyAuthenticationHandler():org.apache.http.client.AuthenticationHandler {
    }
    protected abstract createRedirectHandler():org.apache.http.client.RedirectHandler {
    }
    protected abstract createRequestExecutor():org.apache.http.protocol.HttpRequestExecutor {
    }
    protected abstract createTargetAuthenticationHandler():org.apache.http.client.AuthenticationHandler {
    }
    protected abstract createUserTokenHandler():org.apache.http.client.UserTokenHandler {
    }
    protected determineParams(org.apache.http.HttpRequest):org.apache.http.params.HttpParams {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.client.ResponseHandler):java.lang.Object {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.client.ResponseHandler, org.apache.http.protocol.HttpContext):java.lang.Object {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.client.ResponseHandler):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.client.ResponseHandler, org.apache.http.protocol.HttpContext):java.lang.Object {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final execute(org.apache.http.HttpHost, org.apache.http.HttpRequest):org.apache.http.HttpResponse {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final execute(org.apache.http.HttpHost, org.apache.http.HttpRequest, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final execute(org.apache.http.client.methods.HttpUriRequest):org.apache.http.HttpResponse {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final execute(org.apache.http.client.methods.HttpUriRequest, org.apache.http.protocol.HttpContext):org.apache.http.HttpResponse {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getAuthSchemes():org.apache.http.auth.AuthSchemeRegistry {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getConnectionKeepAliveStrategy():org.apache.http.conn.ConnectionKeepAliveStrategy {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getConnectionManager():org.apache.http.conn.ClientConnectionManager {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getConnectionReuseStrategy():org.apache.http.ConnectionReuseStrategy {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getCookieSpecs():org.apache.http.cookie.CookieSpecRegistry {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getCookieStore():org.apache.http.client.CookieStore {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getCredentialsProvider():org.apache.http.client.CredentialsProvider {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    protected final getHttpProcessor():org.apache.http.protocol.BasicHttpProcessor {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getHttpRequestRetryHandler():org.apache.http.client.HttpRequestRetryHandler {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getParams():org.apache.http.params.HttpParams {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getProxyAuthenticationHandler():org.apache.http.client.AuthenticationHandler {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getRedirectHandler():org.apache.http.client.RedirectHandler {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getRequestExecutor():org.apache.http.protocol.HttpRequestExecutor {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getRequestInterceptor(int):org.apache.http.HttpRequestInterceptor {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getRequestInterceptorCount():int {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getResponseInterceptor(int):org.apache.http.HttpResponseInterceptor {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public getResponseInterceptorCount():int {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getRoutePlanner():org.apache.http.conn.routing.HttpRoutePlanner {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getTargetAuthenticationHandler():org.apache.http.client.AuthenticationHandler {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public final getUserTokenHandler():org.apache.http.client.UserTokenHandler {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public removeRequestInterceptorByClass(java.lang.Class):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public removeResponseInterceptorByClass(java.lang.Class):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setAuthSchemes(org.apache.http.auth.AuthSchemeRegistry):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setCookieSpecs(org.apache.http.cookie.CookieSpecRegistry):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setCookieStore(org.apache.http.client.CookieStore):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setCredentialsProvider(org.apache.http.client.CredentialsProvider):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setHttpRequestRetryHandler(org.apache.http.client.HttpRequestRetryHandler):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setKeepAliveStrategy(org.apache.http.conn.ConnectionKeepAliveStrategy):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setParams(org.apache.http.params.HttpParams):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setProxyAuthenticationHandler(org.apache.http.client.AuthenticationHandler):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setRedirectHandler(org.apache.http.client.RedirectHandler):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setReuseStrategy(org.apache.http.ConnectionReuseStrategy):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setRoutePlanner(org.apache.http.conn.routing.HttpRoutePlanner):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setTargetAuthenticationHandler(org.apache.http.client.AuthenticationHandler):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public setUserTokenHandler(org.apache.http.client.UserTokenHandler):void {
        // registers=3, insnsUnits=12, instructions=8, tries=1
        // const-string: "Stub!"
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
}
