package org.apache.http.conn.routing;
// SourceFile: HttpRouteDirector.java from classes.dex
public  abstract interface HttpRouteDirector {
    public static final int COMPLETE;
    public static final int CONNECT_PROXY;
    public static final int CONNECT_TARGET;
    public static final int LAYER_PROTOCOL;
    public static final int TUNNEL_PROXY;
    public static final int TUNNEL_TARGET;
    public static final int UNREACHABLE;

    public abstract nextStep(org.apache.http.conn.routing.RouteInfo, org.apache.http.conn.routing.RouteInfo):int {
    }
}
