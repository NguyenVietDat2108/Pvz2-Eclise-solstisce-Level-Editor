package com.vungle.warren.network;
// SourceFile: VungleApi.java from classes2.dex
public  abstract interface VungleApi {
    public abstract ads(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract bustAnalytics(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract cacheBust(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract config(java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract pingTPAT(java.lang.String, java.lang.String):com.vungle.warren.network.Call {
    }
    public abstract reportAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract reportNew(java.lang.String, java.lang.String, java.util.Map):com.vungle.warren.network.Call {
    }
    public abstract ri(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract sendLog(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
    public abstract willPlayAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
    }
}
