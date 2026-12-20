package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public  abstract interface CT {
    public abstract closeSession(byte[]):void {
    }
    public abstract createMediaCrypto(byte[]):com.facebook.ads.redexgen.X.CN {
    }
    public abstract getKeyRequest(byte[], byte[], java.lang.String, int, java.util.HashMap):com.facebook.ads.redexgen.X.CO {
    }
    public abstract getProvisionRequest():com.facebook.ads.redexgen.X.CS {
    }
    public abstract openSession():byte[] {
    }
    public abstract provideKeyResponse(byte[], byte[]):byte[] {
    }
    public abstract provideProvisionResponse(byte[]):void {
    }
    public abstract queryKeyStatus(byte[]):java.util.Map {
    }
    public abstract restoreKeys(byte[], byte[]):void {
    }
}
