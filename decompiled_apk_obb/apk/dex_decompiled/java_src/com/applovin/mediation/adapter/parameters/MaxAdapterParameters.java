package com.applovin.mediation.adapter.parameters;
// from classes.dex
public  abstract interface MaxAdapterParameters {
    public abstract getServerParameters():android.os.Bundle {
    }
    public abstract hasUserConsent():java.lang.Boolean {
    }
    public abstract isAgeRestrictedUser():java.lang.Boolean {
    }
    public abstract isDoNotSell():java.lang.Boolean {
    }
    public abstract isTesting():boolean {
    }
}
