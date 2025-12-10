Logout()
{

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("Account.action_2", 
		"URL=https://petstore.octoperf.com/actions/Account.action?signoff=", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrderForm=", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}