bool loginUser()
{
        cout << "\n=====================================\n";
        cout << "            CUSTOMER LOGIN           \n";
        cout << "=====================================\n";

        if (!accountCreated)
        {
                cout << "No account found! Please register first.\n\n";
                return false;
        }

        string inputUser, inputPass;
        int attempt = 3;

        while (attempt > 0)
        {
                cout << "Enter Username: ";
                cin >> inputUser;

                cout << "Enter Password: ";
                cin >> inputPass;

                if (registerUser == inputUser && registerPass == inputPass)
                {
                        cout << "Login Successful! Welcome, " << registerUser << ".\n\n";
                        return true;
                }
                else
                {
                        attempt--;
                        cout << "\nInvalid Username or Password!";

                        if (attempt > 0)
                        {
                                cout << " You have " << attempt << " attempts left.\n\n";
                        }
                }
        }

        cout << "Maximum login attempt reached, please try again later.\n\n";
        return false;
}