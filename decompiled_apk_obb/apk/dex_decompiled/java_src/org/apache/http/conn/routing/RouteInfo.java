package org.apache.http.conn.routing;
// SourceFile: RouteInfo.java from classes.dex
public  abstract interface RouteInfo {
    public abstract getHopCount():int {
    }
    public abstract getHopTarget(int):org.apache.http.HttpHost {
    }
    public abstract getLayerType():org.apache.http.conn.routing.RouteInfo$LayerType {
    }
    public abstract getLocalAddress():java.net.InetAddress {
    }
    public abstract getProxyHost():org.apache.http.HttpHost {
    }
    public abstract getTargetHost():org.apache.http.HttpHost {
    }
    public abstract getTunnelType():org.apache.http.conn.routing.RouteInfo$TunnelType {
    }
    public abstract isLayered():boolean {
    }
    public abstract isSecure():boolean {
    }
    public abstract isTunnelled():boolean {
    }
}
