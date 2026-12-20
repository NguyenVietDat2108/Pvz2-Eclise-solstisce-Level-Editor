package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class BaseImplementation$ApiMethodImpl extends com.google.android.gms.common.api.internal.BasePendingResult implements com.google.android.gms.common.api.internal.BaseImplementation$ResultHolder {
    private final com.google.android.gms.common.api.Api mApi;
    private final com.google.android.gms.common.api.Api$AnyClientKey mClientKey;

    protected <init>(com.google.android.gms.common.api.Api$AnyClientKey, com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "GoogleApiClient must not be null"
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mClientKey:com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mApi:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    protected <init>(com.google.android.gms.common.api.Api, com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "GoogleApiClient must not be null"
        // const-string: "Api must not be null"
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mClientKey:com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mApi:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.Api.zac():com.google.android.gms.common.api.Api$AnyClientKey
    }
    protected <init>(com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mClientKey:com.google.android.gms.common.api.Api$AnyClientKey
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mApi:com.google.android.gms.common.api.Api
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.<init>(com.google.android.gms.common.api.internal.BasePendingResult$CallbackHandler):void
        // invoke: com.google.android.gms.common.api.Api$AnyClientKey.<init>():void
    }
    private setFailedResult(android.os.RemoteException):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // invoke: android.os.RemoteException.getLocalizedMessage():java.lang.String
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(com.google.android.gms.common.api.Status):void
    }
    protected abstract doExecute(com.google.android.gms.common.api.Api$AnyClient):void {
    }
    public final getApi():com.google.android.gms.common.api.Api {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mApi:com.google.android.gms.common.api.Api
    }
    public final getClientKey():com.google.android.gms.common.api.Api$AnyClientKey {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl->mClientKey:com.google.android.gms.common.api.Api$AnyClientKey
    }
    protected onSetFailedResult(com.google.android.gms.common.api.Result):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final run(com.google.android.gms.common.api.Api$AnyClient):void {
        // registers=2, insnsUnits=14, instructions=8, tries=1
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.doExecute(com.google.android.gms.common.api.Api$AnyClient):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(android.os.RemoteException):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.setFailedResult(android.os.RemoteException):void
    }
    public final setFailedResult(com.google.android.gms.common.api.Status):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "Failed result must not be success"
        // invoke: com.google.android.gms.common.api.Status.isSuccess():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.createFailedResult(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
        // invoke: com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl.onSetFailedResult(com.google.android.gms.common.api.Result):void
    }
    public setResult(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.common.api.Result
        // invoke: com.google.android.gms.common.api.internal.BasePendingResult.setResult(com.google.android.gms.common.api.Result):void
    }
}
